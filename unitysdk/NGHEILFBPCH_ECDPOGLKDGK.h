#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJGONBJAKNE;

#define NGHEILFBPCH_ECDPOGLKDGK_MGKAGEAECPN_OFFSET UNITYSDK_OFFSET(0x15213180)
#define NGHEILFBPCH_ECDPOGLKDGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15213170)

inline static constexpr unsigned int NGHEILFBPCH_ECDPOGLKDGK_TypeDefinitionIndex = 47768;

class NGHEILFBPCH_ECDPOGLKDGK : public ::System::Object
{
public:
	::KJGONBJAKNE* HFPALBLPPOO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ECDPOGLKDGK__CTOR_OFFSET))(this);
	}

	::System::Void MGKAGEAECPN(::System::Int32 KLJOGILHINN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ECDPOGLKDGK_MGKAGEAECPN_OFFSET))(this, KLJOGILHINN);
	}
};
