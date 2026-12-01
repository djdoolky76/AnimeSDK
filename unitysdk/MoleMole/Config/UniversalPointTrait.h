#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKCMDLBBGGP.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x194F3E10)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x194F3F10)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x194F3DA0)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x194F51E0)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x194F45F0)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x194F3F00)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x194F5240)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x194F4670)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x194F56C0)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x194F50A0)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x194F5850)
#define MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x194F5890)

namespace MoleMole::Config
{
	inline static constexpr unsigned int UniversalPointTrait_TypeDefinitionIndex = 71516;

	class UniversalPointTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Single DistanceOffset; // 0x18
		::System::Boolean AllowInBattle; // 0x1C
		::System::Boolean DisplayHudPoint; // 0x1D
		::System::Byte _padding0[0x2];
		::System::String* HudPoint; // 0x20
		::UnityEngine::Vector3 AttachOffset; // 0x28
		::System::Byte _padding1[0x4];
		::System::String* DetectPoint; // 0x38
		::KKCMDLBBGGP SourceType; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::UniversalPointTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::UniversalPointTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::UniversalPointTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::UniversalPointTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIVERSALPOINTTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
