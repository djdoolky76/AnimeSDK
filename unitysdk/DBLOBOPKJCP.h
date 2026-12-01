#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBLOBOPKJCP_ALNAEKODHHO_OFFSET UNITYSDK_OFFSET(0x17649C10)
#define DBLOBOPKJCP_EJLIDFIANJE_OFFSET UNITYSDK_OFFSET(0x176499B0)
#define DBLOBOPKJCP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17649A80)
#define DBLOBOPKJCP_LEGGDMLAMOK_OFFSET UNITYSDK_OFFSET(0x17649B80)
#define DBLOBOPKJCP_MCPBMNDNAOK_OFFSET UNITYSDK_OFFSET(0x17649CD0)
#define DBLOBOPKJCP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17649DA0)
#define DBLOBOPKJCP__CTOR_OFFSET UNITYSDK_OFFSET(0x17649960)

inline static constexpr unsigned int DBLOBOPKJCP_TypeDefinitionIndex = 58576;

class DBLOBOPKJCP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IOMACGLHPCE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLOBOPKJCP__CTOR_OFFSET))(this);
	}

	::System::Boolean EJLIDFIANJE(::System::Int32 GBIPMIPGDGJ, ::System::Int32 CIDJJGKEMOP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DBLOBOPKJCP_EJLIDFIANJE_OFFSET))(this, GBIPMIPGDGJ, CIDJJGKEMOP);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLOBOPKJCP_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Int32 LEGGDMLAMOK(::System::Int32 GBIPMIPGDGJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBLOBOPKJCP_LEGGDMLAMOK_OFFSET))(this, GBIPMIPGDGJ);
	}

	::System::Boolean ALNAEKODHHO(::System::Int32 GBIPMIPGDGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBLOBOPKJCP_ALNAEKODHHO_OFFSET))(this, GBIPMIPGDGJ);
	}

	::System::Void MCPBMNDNAOK(::System::Int32 GBIPMIPGDGJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBLOBOPKJCP_MCPBMNDNAOK_OFFSET))(this, GBIPMIPGDGJ);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLOBOPKJCP_MJPNJNDNLIE_OFFSET))(this);
	}
};
