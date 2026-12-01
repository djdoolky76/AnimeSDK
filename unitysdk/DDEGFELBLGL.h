#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJGHDPBEENJ.h"

class EGIGINPJPDE;
class GJEMCLNHMKJ;
class NJLCMKGJPBM;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDEGFELBLGL_DNENCIMPAAO_OFFSET UNITYSDK_OFFSET(0x20CEB6E0)
#define DDEGFELBLGL_EEMFCCDEIPJ_OFFSET UNITYSDK_OFFSET(0x20CEB720)
#define DDEGFELBLGL_FCBBIJJIINH_OFFSET UNITYSDK_OFFSET(0x20CEB910)
#define DDEGFELBLGL_FLHHJOOIPOK_OFFSET UNITYSDK_OFFSET(0x20CEB4A0)
#define DDEGFELBLGL_HNBMGLIFCME_OFFSET UNITYSDK_OFFSET(0x20CEBAE0)
#define DDEGFELBLGL_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x20CEB120)
#define DDEGFELBLGL_IJENPICHMLP_OFFSET UNITYSDK_OFFSET(0x20CEB2F0)
#define DDEGFELBLGL__CTOR_OFFSET UNITYSDK_OFFSET(0x20CEBAD0)

inline static constexpr unsigned int DDEGFELBLGL_TypeDefinitionIndex = 98989;

class DDEGFELBLGL : public ::PJGHDPBEENJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEGFELBLGL__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEGFELBLGL_IIGEPAKOJKL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* IJENPICHMLP()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEGFELBLGL_IJENPICHMLP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* DNENCIMPAAO()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEGFELBLGL_DNENCIMPAAO_OFFSET))(this);
	}

	::System::Void EEMFCCDEIPJ(::GJEMCLNHMKJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJEMCLNHMKJ*))((::PBYTE)hIl2Cpp + DDEGFELBLGL_EEMFCCDEIPJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::EGIGINPJPDE* FCBBIJJIINH(::System::UInt64 DPFNHGDCEHH, ::GJEMCLNHMKJ* JFOCNGJBBPF, ::System::String* PHIMFDECCMP, ::System::String* FAALOGJOPIF)
	{
		return ((::EGIGINPJPDE*(*)(::PVOID, ::System::UInt64, ::GJEMCLNHMKJ*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DDEGFELBLGL_FCBBIJJIINH_OFFSET))(this, DPFNHGDCEHH, JFOCNGJBBPF, PHIMFDECCMP, FAALOGJOPIF);
	}

	::System::Void HNBMGLIFCME(::GJEMCLNHMKJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::GJEMCLNHMKJ*))((::PBYTE)hIl2Cpp + DDEGFELBLGL_HNBMGLIFCME_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::NJLCMKGJPBM*>* FLHHJOOIPOK()
	{
		return ((::System::Collections::Generic::List_1<::NJLCMKGJPBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEGFELBLGL_FLHHJOOIPOK_OFFSET))(this);
	}
};
