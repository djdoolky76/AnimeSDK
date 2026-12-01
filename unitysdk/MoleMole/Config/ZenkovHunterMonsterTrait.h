#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x194F7130)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x194F7230)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x194F70E0)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x194F7780)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x194F73D0)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x194F7220)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x194F77E0)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x194F7450)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x194F79C0)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x194F7640)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_POSTPROCESSENTITY_OFFSET UNITYSDK_OFFSET(0x194F7B50)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x194F7C50)
#define MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x194F7C60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZenkovHunterMonsterTrait_TypeDefinitionIndex = 63389;

	class ZenkovHunterMonsterTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::String* RewardRollbackPoint; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ZenkovHunterMonsterTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ZenkovHunterMonsterTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ZenkovHunterMonsterTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ZenkovHunterMonsterTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void PostProcessEntity(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT_POSTPROCESSENTITY_OFFSET))(this, entityHandle);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVHUNTERMONSTERTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
