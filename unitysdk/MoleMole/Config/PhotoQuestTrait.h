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

#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1AB25500)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB25600)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB254B0)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AB25B50)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AB257A0)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1AB25FE0)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1AB255F0)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AB25BB0)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1AB25820)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AB25E50)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1AB25A10)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB26080)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB26090)
#define MOLEMOLE_CONFIG_PHOTOQUESTTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1AB260A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoQuestTrait_TypeDefinitionIndex = 40835;

	class PhotoQuestTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* PhotoQuestIDList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::PhotoQuestTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::PhotoQuestTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::PhotoQuestTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::PhotoQuestTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOQUESTTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
