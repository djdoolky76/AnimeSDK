#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFFGEPEAHIN;
class JAMCMFGEAIM;
class LGOIEJGIHJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDHPKBPFHFF_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1816C5C0)
#define BDHPKBPFHFF_BFCJFINBKOO_OFFSET UNITYSDK_OFFSET(0x1816BD60)
#define BDHPKBPFHFF_GBDMCIHEAAO_OFFSET UNITYSDK_OFFSET(0x1816C060)
#define BDHPKBPFHFF_KDJNGIANFLF_OFFSET UNITYSDK_OFFSET(0x1816C210)
#define BDHPKBPFHFF_PHJBGKKCPLP_OFFSET UNITYSDK_OFFSET(0x1816C300)
#define BDHPKBPFHFF_PHLGCEFDMMH_1_OFFSET UNITYSDK_OFFSET(0x1816C540)
#define BDHPKBPFHFF_PHLGCEFDMMH_OFFSET UNITYSDK_OFFSET(0x1816C110)
#define BDHPKBPFHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1816BD50)

inline static constexpr unsigned int BDHPKBPFHFF_TypeDefinitionIndex = 70941;

class BDHPKBPFHFF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>* FGDLDCCMDCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHPKBPFHFF__CTOR_OFFSET))(this);
	}

	::System::Void BFCJFINBKOO(::System::String* EKNOJHODMIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BDHPKBPFHFF_BFCJFINBKOO_OFFSET))(this, EKNOJHODMIB);
	}

	::System::Void PHLGCEFDMMH(::System::String* DBGODLAFBDF, ::System::Collections::Generic::List_1<::DFFGEPEAHIN*>* OIGLECGJMFF, ::System::Collections::Generic::List_1<::DFFGEPEAHIN*>* BHNKDHDADIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::DFFGEPEAHIN*>*, ::System::Collections::Generic::List_1<::DFFGEPEAHIN*>*))((::PBYTE)hIl2Cpp + BDHPKBPFHFF_PHLGCEFDMMH_OFFSET))(this, DBGODLAFBDF, OIGLECGJMFF, BHNKDHDADIO);
	}

	::System::Boolean KDJNGIANFLF(::System::Collections::Generic::List_1<::DFFGEPEAHIN*>* OIGLECGJMFF, ::DFFGEPEAHIN* ACFPAIEMJEN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::DFFGEPEAHIN*>*, ::DFFGEPEAHIN*))((::PBYTE)hIl2Cpp + BDHPKBPFHFF_KDJNGIANFLF_OFFSET))(this, OIGLECGJMFF, ACFPAIEMJEN);
	}

	::System::Boolean GBDMCIHEAAO(::System::String* EKNOJHODMIB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BDHPKBPFHFF_GBDMCIHEAAO_OFFSET))(this, EKNOJHODMIB);
	}

	::System::Void PHLGCEFDMMH_1(::JAMCMFGEAIM* BOMAJKJJHLJ, ::JAMCMFGEAIM* GHGOHBIGCNA)
	{
		return ((::System::Void(*)(::PVOID, ::JAMCMFGEAIM*, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + BDHPKBPFHFF_PHLGCEFDMMH_1_OFFSET))(this, BOMAJKJJHLJ, GHGOHBIGCNA);
	}

	::System::Void AOMOFJPKLFK(::System::String* DBGODLAFBDF, ::LGOIEJGIHJF* JIAGHOBMCBJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::LGOIEJGIHJF*))((::PBYTE)hIl2Cpp + BDHPKBPFHFF_AOMOFJPKLFK_OFFSET))(this, DBGODLAFBDF, JIAGHOBMCBJ);
	}

	::System::Void PHJBGKKCPLP(::System::String* DBGODLAFBDF, ::DFFGEPEAHIN* ACFPAIEMJEN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::DFFGEPEAHIN*))((::PBYTE)hIl2Cpp + BDHPKBPFHFF_PHJBGKKCPLP_OFFSET))(this, DBGODLAFBDF, ACFPAIEMJEN);
	}
};
