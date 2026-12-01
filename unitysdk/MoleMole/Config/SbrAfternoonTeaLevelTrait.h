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

#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1C289660)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C289760)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C289650)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C2899F0)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C289800)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C289C80)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C289750)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C289A80)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C289880)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C289AE0)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C2898B0)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C289D10)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C289D20)
#define MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C289D30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SbrAfternoonTeaLevelTrait_TypeDefinitionIndex = 75417;

	class SbrAfternoonTeaLevelTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::SbrAfternoonTeaLevelTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::SbrAfternoonTeaLevelTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::SbrAfternoonTeaLevelTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::SbrAfternoonTeaLevelTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SBRAFTERNOONTEALEVELTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
