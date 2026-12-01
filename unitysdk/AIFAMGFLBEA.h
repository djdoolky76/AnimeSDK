#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHLPDHACFHM.h"
#include "unitysdk/EMMNDBOKICI.h"
#include "unitysdk/GCNBLJBJDNH.h"

class AHLODBHCAKB;
class EGIGINPJPDE;
class GJEMCLNHMKJ;
class NJLCMKGJPBM;
class NOHIBLDIPHO;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIFAMGFLBEA_AOEFFGGFADP_OFFSET UNITYSDK_OFFSET(0x20698590)
#define AIFAMGFLBEA_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20698400)
#define AIFAMGFLBEA_DNENCIMPAAO_OFFSET UNITYSDK_OFFSET(0x20698250)
#define AIFAMGFLBEA_EEMFCCDEIPJ_OFFSET UNITYSDK_OFFSET(0x20697870)
#define AIFAMGFLBEA_FCBBIJJIINH_OFFSET UNITYSDK_OFFSET(0x20697B20)
#define AIFAMGFLBEA_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x20698300)
#define AIFAMGFLBEA_IJENPICHMLP_OFFSET UNITYSDK_OFFSET(0x20697FB0)
#define AIFAMGFLBEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x206983B0)
#define AIFAMGFLBEA__CTOR_OFFSET UNITYSDK_OFFSET(0x20698580)

inline static constexpr unsigned int AIFAMGFLBEA_TypeDefinitionIndex = 36981;

class AIFAMGFLBEA : public ::EMMNDBOKICI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAMGFLBEA__CTOR_OFFSET))(this);
	}

	::System::Void EEMFCCDEIPJ(::GJEMCLNHMKJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJEMCLNHMKJ*))((::PBYTE)hIl2Cpp + AIFAMGFLBEA_EEMFCCDEIPJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::EGIGINPJPDE* FCBBIJJIINH(::System::UInt64 DPFNHGDCEHH, ::GJEMCLNHMKJ* JFOCNGJBBPF, ::System::String* PHIMFDECCMP, ::System::String* FAALOGJOPIF)
	{
		return ((::EGIGINPJPDE*(*)(::PVOID, ::System::UInt64, ::GJEMCLNHMKJ*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AIFAMGFLBEA_FCBBIJJIINH_OFFSET))(this, DPFNHGDCEHH, JFOCNGJBBPF, PHIMFDECCMP, FAALOGJOPIF);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* IJENPICHMLP()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAMGFLBEA_IJENPICHMLP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* DNENCIMPAAO()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAMGFLBEA_DNENCIMPAAO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAMGFLBEA_IIGEPAKOJKL_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + AIFAMGFLBEA_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAMGFLBEA_CJNNEEGCDGC_OFFSET))(this);
	}

	::NOHIBLDIPHO* AOEFFGGFADP(::AHLODBHCAKB* INACIIHHJBC, ::GCNBLJBJDNH EAHBBPLEIJC, ::System::UInt32 CHKDIOJBPGK, ::CHLPDHACFHM PKHKPBLHCIE, ::System::UInt32 KDDPLIMDCJG, ::System::Int32 BOFHONFAKDK)
	{
		return ((::NOHIBLDIPHO*(*)(::PVOID, ::AHLODBHCAKB*, ::GCNBLJBJDNH, ::System::UInt32, ::CHLPDHACFHM, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + AIFAMGFLBEA_AOEFFGGFADP_OFFSET))(this, INACIIHHJBC, EAHBBPLEIJC, CHKDIOJBPGK, PKHKPBLHCIE, KDDPLIMDCJG, BOFHONFAKDK);
	}
};
