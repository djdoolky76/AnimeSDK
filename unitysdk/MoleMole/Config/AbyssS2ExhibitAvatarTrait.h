#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class ABOAIIFNBEF;
class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_BUILDENTITY_OFFSET UNITYSDK_OFFSET(0x145137B0)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x14512940)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x14512A40)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x14512930)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14513190)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14512CC0)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x145136E0)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x14512A30)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_GET_BUILDENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x145136C0)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_GET_ENABLETRAITFITTING_OFFSET UNITYSDK_OFFSET(0x145136D0)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x145131F0)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x14512D40)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x14513530)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x14513050)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x145149B0)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x145149C0)
#define MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x145149D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AbyssS2ExhibitAvatarTrait_TypeDefinitionIndex = 89668;

	class AbyssS2ExhibitAvatarTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 PlayerOrder; // 0x18
		::System::Boolean IsNeedWeapon; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::AbyssS2ExhibitAvatarTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::AbyssS2ExhibitAvatarTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::AbyssS2ExhibitAvatarTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::AbyssS2ExhibitAvatarTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::MoleMole::Config::EntityType get_BuildEntityType()
		{
			return ((::MoleMole::Config::EntityType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_GET_BUILDENTITYTYPE_OFFSET))(this);
		}

		::System::Boolean get_EnableTraitFitting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_GET_ENABLETRAITFITTING_OFFSET))(this);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::MoleMole::EntityHandle BuildEntity(::Foundation::ViewObject::ViewObjectHandle handle, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* extraComponents)
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT_BUILDENTITY_OFFSET))(this, handle, extraComponents);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ABYSSS2EXHIBITAVATARTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
