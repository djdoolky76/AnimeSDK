#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_JHJNGHOLPIO_LKIJBBGEDJP_OFFSET UNITYSDK_OFFSET(0x17E60730)
#define KDFNGLLFEOD_JHJNGHOLPIO_MGELAPAOKEA_OFFSET UNITYSDK_OFFSET(0x17E60740)
#define KDFNGLLFEOD_JHJNGHOLPIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E60720)

inline static constexpr unsigned int KDFNGLLFEOD_JHJNGHOLPIO_TypeDefinitionIndex = 45718;

class KDFNGLLFEOD_JHJNGHOLPIO : public ::System::Object
{
public:
	::System::Action* GDNNCNNHOIB; // 0x10
	::System::Action* BDIGOFFMPNI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_JHJNGHOLPIO__CTOR_OFFSET))(this);
	}

	::System::Void LKIJBBGEDJP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_JHJNGHOLPIO_LKIJBBGEDJP_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void MGELAPAOKEA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_JHJNGHOLPIO_MGELAPAOKEA_OFFSET))(this, CEJDBPLDPBK);
	}
};
