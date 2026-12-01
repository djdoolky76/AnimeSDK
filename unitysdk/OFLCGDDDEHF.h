#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SkillCharacterScriptConfig; }
namespace MoleMole::Config { class AnimatorEventPattern; }
namespace MoleMole::Config { class ConfigAnimatorEventPattern; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedList_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFLCGDDDEHF_EJNPPGKNDHA_OFFSET UNITYSDK_OFFSET(0x14D0FEB0)
#define OFLCGDDDEHF_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x14D0F2C0)
#define OFLCGDDDEHF_LILJEGPENDL_OFFSET UNITYSDK_OFFSET(0x14D0EAE0)
#define OFLCGDDDEHF_MCPEBOOCBIF_OFFSET UNITYSDK_OFFSET(0x14D0F850)
#define OFLCGDDDEHF_ONBLHFLBDEC_OFFSET UNITYSDK_OFFSET(0x14D0FAD0)
#define OFLCGDDDEHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D0E970)

inline static constexpr unsigned int OFLCGDDDEHF_TypeDefinitionIndex = 39559;

class OFLCGDDDEHF : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::SortedList_2<::System::String*, ::MoleMole::Config::AnimatorEventPattern*>*>** StaticGet_HBBMNFCNLFK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::SortedList_2<::System::String*, ::MoleMole::Config::AnimatorEventPattern*>*>**)Il2CppClass::FromTypeDefinitionIndex(OFLCGDDDEHF_TypeDefinitionIndex)->GetStaticField(0x38690);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::AnimatorEventPattern*>*>*>** StaticGet_MCIBCLDBLOC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::AnimatorEventPattern*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(OFLCGDDDEHF_TypeDefinitionIndex)->GetStaticField(0x38698);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFLCGDDDEHF__CCTOR_OFFSET))();
	}

	static ::System::Void LILJEGPENDL(::MoleMole::SkillCharacterScriptConfig* BBLEHCPGENM)
	{
		return ((::System::Void(*)(::MoleMole::SkillCharacterScriptConfig*))((::PBYTE)hIl2Cpp + OFLCGDDDEHF_LILJEGPENDL_OFFSET))(BBLEHCPGENM);
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFLCGDDDEHF_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::AnimatorEventPattern*>* MCPEBOOCBIF(::MoleMole::SkillCharacterScriptConfig* BBLEHCPGENM, ::System::String* EKKMCEEFAHB, ::System::Boolean ACGADIMAGPH)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::AnimatorEventPattern*>*(*)(::MoleMole::SkillCharacterScriptConfig*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + OFLCGDDDEHF_MCPEBOOCBIF_OFFSET))(BBLEHCPGENM, EKKMCEEFAHB, ACGADIMAGPH);
	}

	static ::System::Void EJNPPGKNDHA(::MoleMole::Config::ConfigAnimatorEventPattern* DKPGFFAJAAB, ::System::String* EJHFOCIBAGA, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigAnimatorEventPattern*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + OFLCGDDDEHF_EJNPPGKNDHA_OFFSET))(DKPGFFAJAAB, EJHFOCIBAGA, PLLKPHJAIAN);
	}

	static ::System::Void ONBLHFLBDEC(::MoleMole::SkillCharacterScriptConfig* BBLEHCPGENM, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::MoleMole::SkillCharacterScriptConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + OFLCGDDDEHF_ONBLHFLBDEC_OFFSET))(BBLEHCPGENM, PLLKPHJAIAN);
	}
};
