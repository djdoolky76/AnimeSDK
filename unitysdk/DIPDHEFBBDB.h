#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMMNDBOKICI.h"

class EGIGINPJPDE;
class GJEMCLNHMKJ;
class NJLCMKGJPBM;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DIPDHEFBBDB_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1F9CB960)
#define DIPDHEFBBDB_DNENCIMPAAO_OFFSET UNITYSDK_OFFSET(0x1F9CBC90)
#define DIPDHEFBBDB_EEMFCCDEIPJ_OFFSET UNITYSDK_OFFSET(0x1F9CB9A0)
#define DIPDHEFBBDB_FCBBIJJIINH_OFFSET UNITYSDK_OFFSET(0x1F9CBB00)
#define DIPDHEFBBDB_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x1F9CBED0)
#define DIPDHEFBBDB_IJENPICHMLP_OFFSET UNITYSDK_OFFSET(0x1F9CBDB0)
#define DIPDHEFBBDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F9CB910)
#define DIPDHEFBBDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CBF80)

inline static constexpr unsigned int DIPDHEFBBDB_TypeDefinitionIndex = 97322;

class DIPDHEFBBDB : public ::EMMNDBOKICI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHEFBBDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + DIPDHEFBBDB_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHEFBBDB_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void EEMFCCDEIPJ(::GJEMCLNHMKJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJEMCLNHMKJ*))((::PBYTE)hIl2Cpp + DIPDHEFBBDB_EEMFCCDEIPJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::EGIGINPJPDE* FCBBIJJIINH(::System::UInt64 DPFNHGDCEHH, ::GJEMCLNHMKJ* JFOCNGJBBPF, ::System::String* PHIMFDECCMP, ::System::String* FAALOGJOPIF)
	{
		return ((::EGIGINPJPDE*(*)(::PVOID, ::System::UInt64, ::GJEMCLNHMKJ*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DIPDHEFBBDB_FCBBIJJIINH_OFFSET))(this, DPFNHGDCEHH, JFOCNGJBBPF, PHIMFDECCMP, FAALOGJOPIF);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* DNENCIMPAAO()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHEFBBDB_DNENCIMPAAO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* IJENPICHMLP()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHEFBBDB_IJENPICHMLP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPDHEFBBDB_IIGEPAKOJKL_OFFSET))(this);
	}
};
