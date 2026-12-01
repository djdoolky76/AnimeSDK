#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class TypeTextComponent_NADMNALMEBE; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_TYPETEXTCOMPONENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B145300)
#define MOLEMOLE_TYPETEXTCOMPONENT_FMNHAOOICEC_OFFSET UNITYSDK_OFFSET(0x1B1457C0)
#define MOLEMOLE_TYPETEXTCOMPONENT_ISSKIPPABLE_OFFSET UNITYSDK_OFFSET(0x1B145E50)
#define MOLEMOLE_TYPETEXTCOMPONENT_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B145350)
#define MOLEMOLE_TYPETEXTCOMPONENT_KKKOCOIIDIE_OFFSET UNITYSDK_OFFSET(0x1B1460C0)
#define MOLEMOLE_TYPETEXTCOMPONENT_SETONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1B145EA0)
#define MOLEMOLE_TYPETEXTCOMPONENT_SETREALTEXT_OFFSET UNITYSDK_OFFSET(0x1B145580)
#define MOLEMOLE_TYPETEXTCOMPONENT_SETTEXT_OFFSET UNITYSDK_OFFSET(0x1B1455D0)
#define MOLEMOLE_TYPETEXTCOMPONENT_SKIPTYPETEXT_OFFSET UNITYSDK_OFFSET(0x1B145C30)
#define MOLEMOLE_TYPETEXTCOMPONENT_TYPETEXT_OFFSET UNITYSDK_OFFSET(0x1B145BA0)
#define MOLEMOLE_TYPETEXTCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0x1B145520)
#define MOLEMOLE_TYPETEXTCOMPONENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B145F60)
#define MOLEMOLE_TYPETEXTCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B145EF0)

namespace MoleMole
{
	inline static constexpr unsigned int TypeTextComponent_TypeDefinitionIndex = 50766;

	class TypeTextComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_DKJAPJEBPAL()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TypeTextComponent_TypeDefinitionIndex)->GetStaticField(0x44990);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_HJNJBJFKBIP()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TypeTextComponent_TypeDefinitionIndex)->GetStaticField(0x44998);
		}
		// static const ::System::String* LMHFCONDMMI; // 0x0
		// static const ::System::String* JMHFEJABFJI; // 0x0
		::System::Single _defaultSpeed; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Text* GAOKKAEKNOE; // 0x20
		::System::String* MPBEDFKBPPC; // 0x28
		::System::String* BOFEDEMIPHH; // 0x30
		::UnityEngine::Coroutine* BIIAJACIMCJ; // 0x38
		::MoleMole::TypeTextComponent_NADMNALMEBE* CIIACFPDBDJ; // 0x40
		::System::Single JHKLHKKOPDI; // 0x48
		::System::Single FLBPLAGHGEA; // 0x4C
		::System::Text::StringBuilder* CLJCHNBNHHH; // 0x50
		::System::Boolean JBNAMDKECED; // 0x58
		::System::Byte _padding1[0x7];
		::System::String* MKCNAALKMCI; // 0x60
		::System::Int32 CKGMAGLBPFA; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_UPDATE_OFFSET))(this);
		}

		::System::Void SetRealText(::System::String* KGCEBLMAJAJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_SETREALTEXT_OFFSET))(this, KGCEBLMAJAJ);
		}

		::System::Void SetText(::System::String* KGCEBLMAJAJ, ::System::Single OBGNHPKGLKP, ::System::Boolean JBNAMDKECED)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_SETTEXT_OFFSET))(this, KGCEBLMAJAJ, OBGNHPKGLKP, JBNAMDKECED);
		}

		::System::Void SkipTypeText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_SKIPTYPETEXT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* TypeText(::System::String* KGCEBLMAJAJ)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_TYPETEXT_OFFSET))(this, KGCEBLMAJAJ);
		}

		::System::Boolean IsSkippable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_ISSKIPPABLE_OFFSET))(this);
		}

		::System::Void SetOnComplete(::MoleMole::TypeTextComponent_NADMNALMEBE* IBMFCDDPEBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::TypeTextComponent_NADMNALMEBE*))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_SETONCOMPLETE_OFFSET))(this, IBMFCDDPEBO);
		}

		::System::String* FMNHAOOICEC(::System::String* KGCEBLMAJAJ)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_FMNHAOOICEC_OFFSET))(this, KGCEBLMAJAJ);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_KBMCCJFGBFI_OFFSET))(this);
		}

		::System::String* KKKOCOIIDIE(::System::String* KGCEBLMAJAJ)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_KKKOCOIIDIE_OFFSET))(this, KGCEBLMAJAJ);
		}
	};
}
