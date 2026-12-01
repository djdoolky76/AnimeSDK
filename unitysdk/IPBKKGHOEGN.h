#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPBKKGHOEGN_CICIALFGOBH_OFFSET UNITYSDK_OFFSET(0x160BBAB0)
#define IPBKKGHOEGN_EENFMMDDBDH_OFFSET UNITYSDK_OFFSET(0x160BC3B0)
#define IPBKKGHOEGN_FELEFAFGFHJ_OFFSET UNITYSDK_OFFSET(0x160BBDC0)
#define IPBKKGHOEGN_GDAGNFBIPGK_OFFSET UNITYSDK_OFFSET(0x160BC990)
#define IPBKKGHOEGN_LKHOBCEHADL_OFFSET UNITYSDK_OFFSET(0x160BC6A0)
#define IPBKKGHOEGN_NNAJAKNLDPH_OFFSET UNITYSDK_OFFSET(0x160BC140)
#define IPBKKGHOEGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x160BB990)

inline static constexpr unsigned int IPBKKGHOEGN_TypeDefinitionIndex = 82185;

class IPBKKGHOEGN : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_IEMJNLNIFEG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(IPBKKGHOEGN_TypeDefinitionIndex)->GetStaticField(0x440B0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_BGOPPAPNBFA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(IPBKKGHOEGN_TypeDefinitionIndex)->GetStaticField(0x440B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPBKKGHOEGN__CCTOR_OFFSET))();
	}

	static ::System::Void CICIALFGOBH(::MoleMole::Config::ShaderCustomType AOGPPPCOCMP, ::System::String* HFBEFKKIPJA, ::System::String* GDNBCIDDGGF, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::MoleMole::Config::ShaderCustomType, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IPBKKGHOEGN_CICIALFGOBH_OFFSET))(AOGPPPCOCMP, HFBEFKKIPJA, GDNBCIDDGGF, MKBNOGBFFMD);
	}

	static ::System::Void FELEFAFGFHJ(::MoleMole::Config::ScreenEffectType JECHJIDHEIL, ::System::String* HFBEFKKIPJA, ::System::Boolean MCBLMLPMMHB, ::System::Boolean DEILNIGPGPC, ::System::Boolean BLGDGBDENBJ)
	{
		return ((::System::Void(*)(::MoleMole::Config::ScreenEffectType, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IPBKKGHOEGN_FELEFAFGFHJ_OFFSET))(JECHJIDHEIL, HFBEFKKIPJA, MCBLMLPMMHB, DEILNIGPGPC, BLGDGBDENBJ);
	}

	static ::System::Void NNAJAKNLDPH(::MoleMole::Config::ShaderCustomType AOGPPPCOCMP, ::System::String* HFBEFKKIPJA, ::System::Boolean DEILNIGPGPC, ::System::Boolean BLGDGBDENBJ)
	{
		return ((::System::Void(*)(::MoleMole::Config::ShaderCustomType, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IPBKKGHOEGN_NNAJAKNLDPH_OFFSET))(AOGPPPCOCMP, HFBEFKKIPJA, DEILNIGPGPC, BLGDGBDENBJ);
	}

	static ::System::Void EENFMMDDBDH(::System::String* GDNBCIDDGGF, ::System::Boolean DEILNIGPGPC, ::System::Boolean BLGDGBDENBJ)
	{
		return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IPBKKGHOEGN_EENFMMDDBDH_OFFSET))(GDNBCIDDGGF, DEILNIGPGPC, BLGDGBDENBJ);
	}

	static ::System::Void LKHOBCEHADL(::System::String* GDNBCIDDGGF, ::System::Boolean MCBLMLPMMHB, ::System::Boolean DEILNIGPGPC, ::System::Boolean BLGDGBDENBJ)
	{
		return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IPBKKGHOEGN_LKHOBCEHADL_OFFSET))(GDNBCIDDGGF, MCBLMLPMMHB, DEILNIGPGPC, BLGDGBDENBJ);
	}

	static ::System::Void GDAGNFBIPGK(::MoleMole::Config::ScreenEffectType JECHJIDHEIL, ::System::String* HFBEFKKIPJA, ::System::String* GDNBCIDDGGF, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::MoleMole::Config::ScreenEffectType, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IPBKKGHOEGN_GDAGNFBIPGK_OFFSET))(JECHJIDHEIL, HFBEFKKIPJA, GDNBCIDDGGF, MKBNOGBFFMD);
	}
};
