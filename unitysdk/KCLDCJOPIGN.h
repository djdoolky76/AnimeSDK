#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMMNDBOKICI.h"

class EGIGINPJPDE;
class GJEMCLNHMKJ;
class NJLCMKGJPBM;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCLDCJOPIGN_AEDNCBGIPEJ_OFFSET UNITYSDK_OFFSET(0x1F271E40)
#define KCLDCJOPIGN_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1F271300)
#define KCLDCJOPIGN_DNENCIMPAAO_OFFSET UNITYSDK_OFFSET(0x1F2716C0)
#define KCLDCJOPIGN_EEMFCCDEIPJ_OFFSET UNITYSDK_OFFSET(0x1F271340)
#define KCLDCJOPIGN_FCBBIJJIINH_OFFSET UNITYSDK_OFFSET(0x1F271500)
#define KCLDCJOPIGN_GPKIOLBBEGK_OFFSET UNITYSDK_OFFSET(0x1F272360)
#define KCLDCJOPIGN_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x1F271D80)
#define KCLDCJOPIGN_IJENPICHMLP_OFFSET UNITYSDK_OFFSET(0x1F271A20)
#define KCLDCJOPIGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F2712B0)
#define KCLDCJOPIGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F271E30)

inline static constexpr unsigned int KCLDCJOPIGN_TypeDefinitionIndex = 97862;

class KCLDCJOPIGN : public ::EMMNDBOKICI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLDCJOPIGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void EEMFCCDEIPJ(::GJEMCLNHMKJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJEMCLNHMKJ*))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_EEMFCCDEIPJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::EGIGINPJPDE* FCBBIJJIINH(::System::UInt64 DPFNHGDCEHH, ::GJEMCLNHMKJ* JFOCNGJBBPF, ::System::String* PHIMFDECCMP, ::System::String* FAALOGJOPIF)
	{
		return ((::EGIGINPJPDE*(*)(::PVOID, ::System::UInt64, ::GJEMCLNHMKJ*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_FCBBIJJIINH_OFFSET))(this, DPFNHGDCEHH, JFOCNGJBBPF, PHIMFDECCMP, FAALOGJOPIF);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* DNENCIMPAAO()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_DNENCIMPAAO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* IJENPICHMLP()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_IJENPICHMLP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_IIGEPAKOJKL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* AEDNCBGIPEJ()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_AEDNCBGIPEJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* GPKIOLBBEGK()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLDCJOPIGN_GPKIOLBBEGK_OFFSET))(this);
	}
};
