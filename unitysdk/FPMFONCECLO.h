#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMFNDGHBNMA.h"

class GHMOOHMHMPM;
class LEDDMKEFIMM;
class OIHJPLFLAJN;
namespace System { class Object; }
namespace System { class String; }

#define FPMFONCECLO_IILECIOBCNH_OFFSET UNITYSDK_OFFSET(0x177786F0)
#define FPMFONCECLO_ODPPADIEJGD_OFFSET UNITYSDK_OFFSET(0x17778680)
#define FPMFONCECLO__CTOR_OFFSET UNITYSDK_OFFSET(0x17778890)

inline static constexpr unsigned int FPMFONCECLO_TypeDefinitionIndex = 86347;

class FPMFONCECLO : public ::LMFNDGHBNMA
{
public:
	::OIHJPLFLAJN* FCHGCOHPANN; // 0x20
	::System::Double MEAEGPEPLPN; // 0x28
	::System::Double OJHGFHICLIE; // 0x30
	::System::Double DCGEGAJFILE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMFONCECLO__CTOR_OFFSET))(this);
	}

	::System::Object* ODPPADIEJGD(::System::String* KKOGPFCJKLG, ::System::Int32 BNEMICIJFMN, ::GHMOOHMHMPM* CKIBKCOOHPF)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Int32, ::GHMOOHMHMPM*))((::PBYTE)hIl2Cpp + FPMFONCECLO_ODPPADIEJGD_OFFSET))(this, KKOGPFCJKLG, BNEMICIJFMN, CKIBKCOOHPF);
	}

	::LEDDMKEFIMM* IILECIOBCNH(::System::String* NEMKIJAJPDC)
	{
		return ((::LEDDMKEFIMM*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FPMFONCECLO_IILECIOBCNH_OFFSET))(this, NEMKIJAJPDC);
	}
};
