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

#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1CC4CD80)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC4CE80)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC4CD70)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC4D110)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC4CF20)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1CC4CE70)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC4D1A0)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC4CFA0)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC4D200)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC4CFD0)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC4D3C0)
#define MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC4D3D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZenkovAltarGameTrait_TypeDefinitionIndex = 76868;

	class ZenkovAltarGameTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ZenkovAltarGameTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ZenkovAltarGameTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ZenkovAltarGameTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ZenkovAltarGameTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVALTARGAMETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
