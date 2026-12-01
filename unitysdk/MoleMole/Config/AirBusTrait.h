#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_AIRBUSTRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x123564D0)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x123556D0)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x123557D0)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x123556C0)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12355F20)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12355A50)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x12356440)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x123557C0)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x12355F80)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x12355AD0)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x12356570)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x123562B0)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x12355DE0)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x12356740)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x12356750)
#define MOLEMOLE_CONFIG_AIRBUSTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x12356760)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AirBusTrait_TypeDefinitionIndex = 74492;

	class AirBusTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Boolean ManualSetStation; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 ManualSetStationIndex; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::AirBusTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::AirBusTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::AirBusTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::AirBusTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRBUSTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
