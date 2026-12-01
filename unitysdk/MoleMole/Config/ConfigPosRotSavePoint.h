#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/PosRotTargetOption.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_CLONE_OFFSET UNITYSDK_OFFSET(0x1BEA5260)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEA5210)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BEA4E70)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BEA5370)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1BEA5360)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BEA4ED0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BEA53F0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_ISSAVEPOINTOPTION_OFFSET UNITYSDK_OFFSET(0x1BEA4E30)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BEA5060)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BEA55C0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA5720)
#define MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT___BASE_ISSAVEPOINTOPTION_OFFSET UNITYSDK_OFFSET(0x1BEA5730)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPosRotSavePoint_TypeDefinitionIndex = 59326;

	class ConfigPosRotSavePoint : public ::MoleMole::Config::PosRotTargetOption
	{
	public:
		::System::String* PointName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSavePointOption()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_ISSAVEPOINTOPTION_OFFSET))(this);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigPosRotSavePoint* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigPosRotSavePoint*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::PosRotTargetOption* Clone()
		{
			return ((::MoleMole::Config::PosRotTargetOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigPosRotSavePoint* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigPosRotSavePoint*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean __base_IsSavePointOption()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTSAVEPOINT___BASE_ISSAVEPOINTOPTION_OFFSET))(this);
		}
	};
}
