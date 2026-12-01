#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigMovementStateControl.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BJJPGECILLN;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_CLONE_OFFSET UNITYSDK_OFFSET(0x1DA59CA0)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA59C90)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA5A130)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA59DB0)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_GETCONTROLTIMEPOINTLIST_OFFSET UNITYSDK_OFFSET(0x1DA5A4A0)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1DA59DA0)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA5A190)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA59E30)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA5A2F0)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA59FD0)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA5A620)
#define MOLEMOLE_CONFIG_HITAIRSTATECONTROL___BASE_GETCONTROLTIMEPOINTLIST_OFFSET UNITYSDK_OFFSET(0x1DA5A630)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HitAirStateControl_TypeDefinitionIndex = 67020;

	class HitAirStateControl : public ::MoleMole::Config::ConfigMovementStateControl
	{
	public:
		::System::Single ToFallNormalizedTime; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigMovementStateControl* Clone()
		{
			return ((::MoleMole::Config::ConfigMovementStateControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::HitAirStateControl* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::HitAirStateControl*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::HitAirStateControl* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::HitAirStateControl*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Collections::Generic::List_1<::BJJPGECILLN*>* GetControlTimePointList()
		{
			return ((::System::Collections::Generic::List_1<::BJJPGECILLN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL_GETCONTROLTIMEPOINTLIST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::BJJPGECILLN*>* __base_GetControlTimePointList()
		{
			return ((::System::Collections::Generic::List_1<::BJJPGECILLN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITAIRSTATECONTROL___BASE_GETCONTROLTIMEPOINTLIST_OFFSET))(this);
		}
	};
}
