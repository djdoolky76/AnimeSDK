#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D8A0950)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1D89FF30)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8A0030)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D89FEE0)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D8A0580)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D8A01D0)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D8A0020)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D8A05E0)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D8A0250)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_ONPOSTENTITYDISSOCIATE_OFFSET UNITYSDK_OFFSET(0x1D8A0A70)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x1D8A0AC0)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D8A07C0)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D8A0440)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_POSTPROCESSENTITY_OFFSET UNITYSDK_OFFSET(0x1D8A0A20)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A0F50)
#define MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8A0F60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HackChargeSourceTrait_TypeDefinitionIndex = 89848;

	class HackChargeSourceTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::String* HackChargeConfigKey; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::HackChargeSourceTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::HackChargeSourceTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::HackChargeSourceTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::HackChargeSourceTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void PostProcessEntity(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_POSTPROCESSENTITY_OFFSET))(this, entityHandle);
		}

		::System::Void OnPostEntityDissociate(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_ONPOSTENTITYDISSOCIATE_OFFSET))(this, entityHandle);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKCHARGESOURCETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
