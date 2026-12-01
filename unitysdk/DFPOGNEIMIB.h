#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMBCLOINFHK;
template <typename T> class BHIFHHOOANB_1;

#define DFPOGNEIMIB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x20F61BC0)
#define DFPOGNEIMIB_LNDDIEDDABF_OFFSET UNITYSDK_OFFSET(0x20F61B10)
#define DFPOGNEIMIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F61AB0)

inline static constexpr unsigned int DFPOGNEIMIB_TypeDefinitionIndex = 29627;

class DFPOGNEIMIB : public ::System::Object
{
public:
	static ::BHIFHHOOANB_1<::MMBCLOINFHK*>** StaticGet_BAJOMODLNCG()
	{
		return (::BHIFHHOOANB_1<::MMBCLOINFHK*>**)Il2CppClass::FromTypeDefinitionIndex(DFPOGNEIMIB_TypeDefinitionIndex)->GetStaticField(0x270E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFPOGNEIMIB__CCTOR_OFFSET))();
	}

	static ::System::Void LNDDIEDDABF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFPOGNEIMIB_LNDDIEDDABF_OFFSET))();
	}

	static ::MMBCLOINFHK* GNKOMIEMKDG()
	{
		return ((::MMBCLOINFHK*(*)())((::PBYTE)hIl2Cpp + DFPOGNEIMIB_GNKOMIEMKDG_OFFSET))();
	}
};
