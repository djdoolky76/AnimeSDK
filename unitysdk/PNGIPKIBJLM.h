#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMMNDBOKICI.h"

class EGIGINPJPDE;
class GJEMCLNHMKJ;
class NJLCMKGJPBM;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PNGIPKIBJLM_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x2151B860)
#define PNGIPKIBJLM_DNENCIMPAAO_OFFSET UNITYSDK_OFFSET(0x2151BAE0)
#define PNGIPKIBJLM_EEMFCCDEIPJ_OFFSET UNITYSDK_OFFSET(0x2151BCE0)
#define PNGIPKIBJLM_FCBBIJJIINH_OFFSET UNITYSDK_OFFSET(0x2151BB20)
#define PNGIPKIBJLM_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x2151B8A0)
#define PNGIPKIBJLM_IJENPICHMLP_OFFSET UNITYSDK_OFFSET(0x2151BA30)
#define PNGIPKIBJLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x2151B810)
#define PNGIPKIBJLM__CTOR_OFFSET UNITYSDK_OFFSET(0x2151BFF0)

inline static constexpr unsigned int PNGIPKIBJLM_TypeDefinitionIndex = 99037;

class PNGIPKIBJLM : public ::EMMNDBOKICI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGIPKIBJLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + PNGIPKIBJLM_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGIPKIBJLM_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGIPKIBJLM_IIGEPAKOJKL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* IJENPICHMLP()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGIPKIBJLM_IJENPICHMLP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* DNENCIMPAAO()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGIPKIBJLM_DNENCIMPAAO_OFFSET))(this);
	}

	::EGIGINPJPDE* FCBBIJJIINH(::System::UInt64 DPFNHGDCEHH, ::GJEMCLNHMKJ* JFOCNGJBBPF, ::System::String* PHIMFDECCMP, ::System::String* FAALOGJOPIF)
	{
		return ((::EGIGINPJPDE*(*)(::PVOID, ::System::UInt64, ::GJEMCLNHMKJ*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PNGIPKIBJLM_FCBBIJJIINH_OFFSET))(this, DPFNHGDCEHH, JFOCNGJBBPF, PHIMFDECCMP, FAALOGJOPIF);
	}

	::System::Void EEMFCCDEIPJ(::GJEMCLNHMKJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJEMCLNHMKJ*))((::PBYTE)hIl2Cpp + PNGIPKIBJLM_EEMFCCDEIPJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
