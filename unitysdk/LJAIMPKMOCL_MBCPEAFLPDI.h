#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGFENLIOMLL;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define LJAIMPKMOCL_MBCPEAFLPDI_DOIAJNKPGKJ_OFFSET UNITYSDK_OFFSET(0x135F8CC0)
#define LJAIMPKMOCL_MBCPEAFLPDI_NODHOFNAOLI_OFFSET UNITYSDK_OFFSET(0x135F8C50)
#define LJAIMPKMOCL_MBCPEAFLPDI__CTOR_OFFSET UNITYSDK_OFFSET(0x135F8C40)

inline static constexpr unsigned int LJAIMPKMOCL_MBCPEAFLPDI_TypeDefinitionIndex = 45391;

class LJAIMPKMOCL_MBCPEAFLPDI : public ::System::Object
{
public:
	::System::Action_1<::BGFENLIOMLL*>* KJBIFKBLFCK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_MBCPEAFLPDI__CTOR_OFFSET))(this);
	}

	::System::Void NODHOFNAOLI(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_MBCPEAFLPDI_NODHOFNAOLI_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void DOIAJNKPGKJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_MBCPEAFLPDI_DOIAJNKPGKJ_OFFSET))(this, KGJJFADDCOI);
	}
};
