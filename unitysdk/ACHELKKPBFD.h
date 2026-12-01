#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMFNDGHBNMA.h"

class FCHMBOCBAAD;
class GFBOEJFPPPO;
class GHMOOHMHMPM;
class IHGHEFIOMEA;
class LEDDMKEFIMM;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ACHELKKPBFD_BANGBEMMPEJ_OFFSET UNITYSDK_OFFSET(0x15771A00)
#define ACHELKKPBFD_HIEIKAGKIIG_OFFSET UNITYSDK_OFFSET(0x15771880)
#define ACHELKKPBFD_IILECIOBCNH_OFFSET UNITYSDK_OFFSET(0x15771C30)
#define ACHELKKPBFD_JNDLPAMNALN_OFFSET UNITYSDK_OFFSET(0x15771BD0)
#define ACHELKKPBFD_LAEHFNAHPGG_OFFSET UNITYSDK_OFFSET(0x15771D50)
#define ACHELKKPBFD_ODPPADIEJGD_OFFSET UNITYSDK_OFFSET(0x15771620)
#define ACHELKKPBFD__CTOR_OFFSET UNITYSDK_OFFSET(0x157719B0)

inline static constexpr unsigned int ACHELKKPBFD_TypeDefinitionIndex = 77718;

class ACHELKKPBFD : public ::LMFNDGHBNMA
{
public:
	::System::String* AGIMPPEHOMB; // 0x20
	::GFBOEJFPPPO* FCHGCOHPANN; // 0x28
	::System::Func_2<::IHGHEFIOMEA*, ::System::String*>* BKIIBHAKFEP; // 0x30
	::System::Func_2<::System::String*, ::IHGHEFIOMEA*>* KJEBKCMKJDP; // 0x38
	::System::Double DCGEGAJFILE; // 0x40
	::System::Double OJHGFHICLIE; // 0x48
	::System::Single AOBNJLJMAMK; // 0x50
	::System::Int32 LDEKFFNAFCG; // 0x54
	::System::Double MEAEGPEPLPN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHELKKPBFD__CTOR_OFFSET))(this);
	}

	::System::Object* ODPPADIEJGD(::System::String* KKOGPFCJKLG, ::System::Int32 BNEMICIJFMN, ::GHMOOHMHMPM* CKIBKCOOHPF)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Int32, ::GHMOOHMHMPM*))((::PBYTE)hIl2Cpp + ACHELKKPBFD_ODPPADIEJGD_OFFSET))(this, KKOGPFCJKLG, BNEMICIJFMN, CKIBKCOOHPF);
	}

	::IHGHEFIOMEA* BANGBEMMPEJ(::System::String* KAMCFBCHGHE)
	{
		return ((::IHGHEFIOMEA*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ACHELKKPBFD_BANGBEMMPEJ_OFFSET))(this, KAMCFBCHGHE);
	}

	::System::String* JNDLPAMNALN(::IHGHEFIOMEA* HIFGANIJMMK)
	{
		return ((::System::String*(*)(::PVOID, ::IHGHEFIOMEA*))((::PBYTE)hIl2Cpp + ACHELKKPBFD_JNDLPAMNALN_OFFSET))(this, HIFGANIJMMK);
	}

	::IHGHEFIOMEA* IILECIOBCNH(::System::String* NEMKIJAJPDC)
	{
		return ((::IHGHEFIOMEA*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ACHELKKPBFD_IILECIOBCNH_OFFSET))(this, NEMKIJAJPDC);
	}

	::FCHMBOCBAAD* LAEHFNAHPGG(::System::String* NEMKIJAJPDC)
	{
		return ((::FCHMBOCBAAD*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ACHELKKPBFD_LAEHFNAHPGG_OFFSET))(this, NEMKIJAJPDC);
	}

	::LEDDMKEFIMM* HIEIKAGKIIG(::System::Int32 ABNJALBKMDJ)
	{
		return ((::LEDDMKEFIMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACHELKKPBFD_HIEIKAGKIIG_OFFSET))(this, ABNJALBKMDJ);
	}
};
