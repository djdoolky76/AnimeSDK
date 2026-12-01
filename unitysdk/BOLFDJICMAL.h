#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define BOLFDJICMAL_CHLKFIPKEJD_OFFSET UNITYSDK_OFFSET(0x15AA4960)
#define BOLFDJICMAL_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x15AA49A0)
#define BOLFDJICMAL_DBGNMJJDNOK_OFFSET UNITYSDK_OFFSET(0x15AA4950)
#define BOLFDJICMAL_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x15AA4930)
#define BOLFDJICMAL_FBHNKLNDDAB_OFFSET UNITYSDK_OFFSET(0x15AA4940)
#define BOLFDJICMAL_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x15AA48F0)
#define BOLFDJICMAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15AA48E0)

inline static constexpr unsigned int BOLFDJICMAL_TypeDefinitionIndex = 58214;

class BOLFDJICMAL : public ::System::Object
{
public:
	static ::System::Nullable_1<::System::Boolean>* StaticGet__KJGJPDBHBJA_k__BackingField()
	{
		return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(BOLFDJICMAL_TypeDefinitionIndex)->GetStaticField(0x131A0);
	}
	static ::System::Boolean* StaticGet_JEOCABNAAGF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BOLFDJICMAL_TypeDefinitionIndex)->GetStaticField(0x131A2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOLFDJICMAL__CCTOR_OFFSET))();
	}

	static ::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOLFDJICMAL_ILENMDENOMI_OFFSET))();
	}

	static ::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BOLFDJICMAL_EAMINLKMEHN_OFFSET))();
	}

	static ::System::Void FBHNKLNDDAB(::System::Nullable_1<::System::Boolean> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + BOLFDJICMAL_FBHNKLNDDAB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Nullable_1<::System::Boolean> DBGNMJJDNOK()
	{
		return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + BOLFDJICMAL_DBGNMJJDNOK_OFFSET))();
	}

	static ::System::Void CHLKFIPKEJD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOLFDJICMAL_CHLKFIPKEJD_OFFSET))();
	}

	static ::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BOLFDJICMAL_CPJFMLCJPNH_OFFSET))(HNKPIJBBEMN);
	}
};
