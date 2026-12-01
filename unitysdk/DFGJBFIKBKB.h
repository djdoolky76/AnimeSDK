#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define DFGJBFIKBKB_CHLKFIPKEJD_OFFSET UNITYSDK_OFFSET(0x19639A20)
#define DFGJBFIKBKB_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x19639A70)
#define DFGJBFIKBKB_DBGNMJJDNOK_OFFSET UNITYSDK_OFFSET(0x196399D0)
#define DFGJBFIKBKB_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x196399C0)
#define DFGJBFIKBKB_FBHNKLNDDAB_OFFSET UNITYSDK_OFFSET(0x19639A60)
#define DFGJBFIKBKB_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x196399E0)
#define DFGJBFIKBKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x196399B0)

inline static constexpr unsigned int DFGJBFIKBKB_TypeDefinitionIndex = 44428;

class DFGJBFIKBKB : public ::System::Object
{
public:
	static ::System::Nullable_1<::System::Boolean>* StaticGet__KJGJPDBHBJA_k__BackingField()
	{
		return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(DFGJBFIKBKB_TypeDefinitionIndex)->GetStaticField(0x12C00);
	}
	static ::System::Boolean* StaticGet_JEOCABNAAGF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DFGJBFIKBKB_TypeDefinitionIndex)->GetStaticField(0x12C02);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFGJBFIKBKB__CCTOR_OFFSET))();
	}

	static ::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DFGJBFIKBKB_EAMINLKMEHN_OFFSET))();
	}

	static ::System::Nullable_1<::System::Boolean> DBGNMJJDNOK()
	{
		return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + DFGJBFIKBKB_DBGNMJJDNOK_OFFSET))();
	}

	static ::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFGJBFIKBKB_ILENMDENOMI_OFFSET))();
	}

	static ::System::Void CHLKFIPKEJD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFGJBFIKBKB_CHLKFIPKEJD_OFFSET))();
	}

	static ::System::Void FBHNKLNDDAB(::System::Nullable_1<::System::Boolean> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + DFGJBFIKBKB_FBHNKLNDDAB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DFGJBFIKBKB_CPJFMLCJPNH_OFFSET))(HNKPIJBBEMN);
	}
};
