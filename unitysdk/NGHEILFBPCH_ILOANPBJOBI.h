#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
class OMAEGAOCBAK;

#define NGHEILFBPCH_ILOANPBJOBI_DCLFNGJJCBP_OFFSET UNITYSDK_OFFSET(0x10D7ABB0)
#define NGHEILFBPCH_ILOANPBJOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7ABA0)

inline static constexpr unsigned int NGHEILFBPCH_ILOANPBJOBI_TypeDefinitionIndex = 47766;

class NGHEILFBPCH_ILOANPBJOBI : public ::System::Object
{
public:
	::LLCDNGJDBDO* NLIGAOIEMNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ILOANPBJOBI__CTOR_OFFSET))(this);
	}

	::System::Boolean DCLFNGJJCBP(::OMAEGAOCBAK* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ILOANPBJOBI_DCLFNGJJCBP_OFFSET))(this, CLNKAKKJGIA);
	}
};
