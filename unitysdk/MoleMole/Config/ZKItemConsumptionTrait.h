#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Config { class ZKItemConsumeUnlockState; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1C28D340)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28D440)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28D2D0)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28E2F0)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28D970)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C28EA20)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C28D430)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28E350)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28D9F0)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28E890)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28E1B0)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C28EB10)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28EB20)
#define MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C28EB30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZKItemConsumptionTrait_TypeDefinitionIndex = 93211;

	class ZKItemConsumptionTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 SubmitID; // 0x18
		::System::Int32 AlternativeSubmitID; // 0x1C
		::System::Boolean IsCheckRepoNum; // 0x20
		::System::Byte _padding0[0x7];
		::System::String* AttachPointName; // 0x28
		::MoleMole::Config::ZKItemConsumeUnlockState* UnlockState; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ZKItemConsumptionTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ZKItemConsumptionTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ZKItemConsumptionTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ZKItemConsumptionTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKITEMCONSUMPTIONTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
