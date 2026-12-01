#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBKMPHHKOAL.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace TMPro { class TMP_FontAsset; }
namespace TMPro { class TMP_Text; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class TextMesh; }

#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_CHANGEFONTIFNEED_1_OFFSET UNITYSDK_OFFSET(0x1DA657C0)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_CHANGEFONTIFNEED_OFFSET UNITYSDK_OFFSET(0x1DA65ED0)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1DA63F00)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA64000)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA63E90)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA64C50)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA64440)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1DA63FF0)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_GETORCREATETMPFONTASSET_OFFSET UNITYSDK_OFFSET(0x1DA66460)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA64CB0)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA644C0)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x1DA65220)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA65090)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA64B10)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DA66A60)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA66A50)
#define MOLEMOLE_CONFIG_SCENE3DFONTTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA66B00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int Scene3DFontTrait_TypeDefinitionIndex = 74895;

	class Scene3DFontTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::TMPro::TMP_FontAsset*>** StaticGet__tmpFontAssetCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::TMPro::TMP_FontAsset*>**)Il2CppClass::FromTypeDefinitionIndex(Scene3DFontTrait_TypeDefinitionIndex)->GetStaticField(0x4B9F0);
		}
		::System::String* TextKey; // 0x18
		::System::Boolean SupportI18NFont; // 0x20
		::System::Byte _padding0[0x7];
		::System::String* TextMeshPath; // 0x28
		::System::Boolean IsUsingTextMeshPro; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT__CCTOR_OFFSET))();
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::Scene3DFontTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::Scene3DFontTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::Scene3DFontTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::Scene3DFontTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		static ::System::Void ChangeFontIfNeed(::UnityEngine::TextMesh* textMesh, ::MoleMole::LanguageType languageType, ::EBKMPHHKOAL fontStyle)
		{
			return ((::System::Void(*)(::UnityEngine::TextMesh*, ::MoleMole::LanguageType, ::EBKMPHHKOAL))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_CHANGEFONTIFNEED_OFFSET))(textMesh, languageType, fontStyle);
		}

		static ::System::Void ChangeFontIfNeed_1(::TMPro::TMP_Text* tmpText, ::MoleMole::LanguageType languageType, ::EBKMPHHKOAL fontStyle)
		{
			return ((::System::Void(*)(::TMPro::TMP_Text*, ::MoleMole::LanguageType, ::EBKMPHHKOAL))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_CHANGEFONTIFNEED_1_OFFSET))(tmpText, languageType, fontStyle);
		}

		static ::TMPro::TMP_FontAsset* GetOrCreateTMPFontAsset(::UnityEngine::Font* font)
		{
			return ((::TMPro::TMP_FontAsset*(*)(::UnityEngine::Font*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT_GETORCREATETMPFONTASSET_OFFSET))(font);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENE3DFONTTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
