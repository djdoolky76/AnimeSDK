#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1C28C4A0)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28C5A0)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28C450)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28CD20)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28C820)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C28C590)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28CD80)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28C8A0)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C28D120)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C28CBE0)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C28D2B0)
#define MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C28D2C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZKGemMonsterSelectRewardTrait_TypeDefinitionIndex = 73961;

	class ZKGemMonsterSelectRewardTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 SelectBoxVOID; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* GemOptionRewardIDs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ZKGemMonsterSelectRewardTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ZKGemMonsterSelectRewardTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ZKGemMonsterSelectRewardTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ZKGemMonsterSelectRewardTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZKGEMMONSTERSELECTREWARDTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
