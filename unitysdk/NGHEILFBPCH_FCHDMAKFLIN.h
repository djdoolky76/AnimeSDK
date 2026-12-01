#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }

#define NGHEILFBPCH_FCHDMAKFLIN_EAANAMACNHF_OFFSET UNITYSDK_OFFSET(0x11EEBF40)
#define NGHEILFBPCH_FCHDMAKFLIN__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEBF30)

inline static constexpr unsigned int NGHEILFBPCH_FCHDMAKFLIN_TypeDefinitionIndex = 47762;

class NGHEILFBPCH_FCHDMAKFLIN : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x10
	::System::String* LGINHBHMIJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FCHDMAKFLIN__CTOR_OFFSET))(this);
	}

	::System::Void EAANAMACNHF(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FCHDMAKFLIN_EAANAMACNHF_OFFSET))(this, BCEPDKEODDN);
	}
};
