#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
template <typename T> class PALBHFKANAL_1;

#define JAAFIMLNPAN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C04DD0)
#define JAAFIMLNPAN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C052E0)
#define JAAFIMLNPAN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C04E60)
#define JAAFIMLNPAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C05210)
#define JAAFIMLNPAN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C05170)

inline static constexpr unsigned int JAAFIMLNPAN_TypeDefinitionIndex = 39276;

class JAAFIMLNPAN : public ::IKCFHPCIPMH
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_LGBGPPNLIEJ()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JAAFIMLNPAN_TypeDefinitionIndex)->GetStaticField(0x4F4B0);
	}
	::PALBHFKANAL_1<::System::String*>* FEFHNBBFGCG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAFIMLNPAN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAAFIMLNPAN__CCTOR_OFFSET))();
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAFIMLNPAN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JAAFIMLNPAN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAFIMLNPAN_BNAEBGCGAEL_OFFSET))(this);
	}
};
