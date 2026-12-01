#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x127BCFE0)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x127BD0E0)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x127BCF90)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x127BD630)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x127BD280)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x127BDAC0)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x127BD0D0)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x127BD690)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x127BD300)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x127BD930)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x127BD4F0)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x127BDB60)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x127BDB70)
#define MOLEMOLE_CONFIG_ATTRACTORTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x127BDB80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AttractorTrait_TypeDefinitionIndex = 58826;

	class AttractorTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* attractorInstanceIDs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::AttractorTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::AttractorTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::AttractorTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::AttractorTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTRACTORTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
