#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class String; }

#define NGHEILFBPCH_JLKHDHPFGOL_IGFJFHIIDBA_OFFSET UNITYSDK_OFFSET(0x137CFC10)
#define NGHEILFBPCH_JLKHDHPFGOL__CTOR_OFFSET UNITYSDK_OFFSET(0x137CFC00)

inline static constexpr unsigned int NGHEILFBPCH_JLKHDHPFGOL_TypeDefinitionIndex = 47779;

class NGHEILFBPCH_JLKHDHPFGOL : public ::System::Object
{
public:
	::System::String* PODKNPHPGGE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLKHDHPFGOL__CTOR_OFFSET))(this);
	}

	::System::Void IGFJFHIIDBA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLKHDHPFGOL_IGFJFHIIDBA_OFFSET))(this, CEJDBPLDPBK);
	}
};
