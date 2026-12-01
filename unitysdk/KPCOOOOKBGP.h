#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHCGJFAKNKJ.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPCOOOOKBGP_JAPOCNICPML_OFFSET UNITYSDK_OFFSET(0x167F9350)
#define KPCOOOOKBGP_NADPOHHOIHL_OFFSET UNITYSDK_OFFSET(0x167F9180)
#define KPCOOOOKBGP_PNPJAMKBOOO_OFFSET UNITYSDK_OFFSET(0x167F9260)
#define KPCOOOOKBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x167F90F0)

inline static constexpr unsigned int KPCOOOOKBGP_TypeDefinitionIndex = 60239;

class KPCOOOOKBGP : public ::LHCGJFAKNKJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* KDHKEHPBIMF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCOOOOKBGP__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NADPOHHOIHL(::System::Int32 MCNEKGJFPEL)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPCOOOOKBGP_NADPOHHOIHL_OFFSET))(this, MCNEKGJFPEL);
	}

	::System::Void PNPJAMKBOOO(::System::Int32 MCNEKGJFPEL, ::System::Collections::Generic::List_1<::System::Int32>* EDFILPBHAIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KPCOOOOKBGP_PNPJAMKBOOO_OFFSET))(this, MCNEKGJFPEL, EDFILPBHAIB);
	}

	::System::Void JAPOCNICPML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCOOOOKBGP_JAPOCNICPML_OFFSET))(this);
	}
};
