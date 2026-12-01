#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POICILBCPDE_EBFDKCMNBIF.h"
#include "unitysdk/POICILBCPDE_IJAHPDACGOA.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POICILBCPDE_HLECEOLDHNK_KILOILNAOCB_OFFSET UNITYSDK_OFFSET(0x99B8F0)

inline static constexpr unsigned int POICILBCPDE_HLECEOLDHNK_TypeDefinitionIndex = 90767;

struct alignas(8) POICILBCPDE_HLECEOLDHNK
{
	::POICILBCPDE_EBFDKCMNBIF EIANAMJOLPN; // 0x10
	::POICILBCPDE_IJAHPDACGOA CEJGEGAPCAA; // 0x14
	::System::Collections::Generic::List_1<::System::Object*>* EGLOPDJHBDB; // 0x18
	::System::Int64 LPNKJGLNHDE; // 0x20
	::System::Int64 IJCJNAFIPGJ; // 0x28
	::System::Int32 NLBGGHGFJBN; // 0x30
	::System::Boolean BOKACBNJHFN; // 0x34
	::System::Byte _padding0[0x3];
	::System::UInt32 HILKLEGAKNC; // 0x38
	::System::UInt32 ADJOEINEONP; // 0x3C

	::System::Boolean KILOILNAOCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_HLECEOLDHNK_KILOILNAOCB_OFFSET))(this);
	}
};
