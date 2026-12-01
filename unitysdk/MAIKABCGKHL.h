#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNMPKCLKGPE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAIKABCGKHL_AEAKPHIPFBC_OFFSET UNITYSDK_OFFSET(0x1FCA9AB0)
#define MAIKABCGKHL_DLJAHNOJCEC_OFFSET UNITYSDK_OFFSET(0x1FCA9620)
#define MAIKABCGKHL_LNNPLAHKBFJ_OFFSET UNITYSDK_OFFSET(0x1FCA9760)
#define MAIKABCGKHL_NFNPIPEPHPL_OFFSET UNITYSDK_OFFSET(0x1FCA9700)
#define MAIKABCGKHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA9550)

inline static constexpr unsigned int MAIKABCGKHL_TypeDefinitionIndex = 98220;

class MAIKABCGKHL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::FNMPKCLKGPE*>* MEBIIBPFJBG; // 0x10
	::System::Collections::Generic::List_1<::FNMPKCLKGPE*>* EMPPFCJNCAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIKABCGKHL__CTOR_OFFSET))(this);
	}

	::System::Void DLJAHNOJCEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIKABCGKHL_DLJAHNOJCEC_OFFSET))(this);
	}

	::System::Boolean NFNPIPEPHPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIKABCGKHL_NFNPIPEPHPL_OFFSET))(this);
	}

	::System::Void LNNPLAHKBFJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MAIKABCGKHL_LNNPLAHKBFJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AEAKPHIPFBC(::FNMPKCLKGPE* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::FNMPKCLKGPE*))((::PBYTE)hIl2Cpp + MAIKABCGKHL_AEAKPHIPFBC_OFFSET))(this, KPABMAGOHMB);
	}
};
