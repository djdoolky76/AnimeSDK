#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPHLKIPAGFN.h"
#include "unitysdk/OENJMHOFDIB.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define NIOBJPOBLFP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x12A212C0)
#define NIOBJPOBLFP_BGEALOMPBEH_OFFSET UNITYSDK_OFFSET(0x12A21300)
#define NIOBJPOBLFP_CDAIBKMDNBN_OFFSET UNITYSDK_OFFSET(0x12A21320)
#define NIOBJPOBLFP_CDJKCOPJKNJ_OFFSET UNITYSDK_OFFSET(0x12A21310)
#define NIOBJPOBLFP_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x12A20FB0)
#define NIOBJPOBLFP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12A21150)
#define NIOBJPOBLFP__CTOR_OFFSET UNITYSDK_OFFSET(0x12A20FA0)

inline static constexpr unsigned int NIOBJPOBLFP_TypeDefinitionIndex = 94334;

class NIOBJPOBLFP : public ::KPHLKIPAGFN
{
public:
	::KPHLKIPAGFN* _OJPNECJKDBB_k__BackingField; // 0x10
	::KPHLKIPAGFN* _GBLBPMDONKL_k__BackingField; // 0x18
	::OENJMHOFDIB _GDJBGECDIOF_k__BackingField; // 0x20

	::System::Void _ctor(::KPHLKIPAGFN* GOGJODBCPHH, ::OENJMHOFDIB DCBKODBLKJL, ::KPHLKIPAGFN* LFNGCGMMHGK)
	{
		return ((::System::Void(*)(::PVOID, ::KPHLKIPAGFN*, ::OENJMHOFDIB, ::KPHLKIPAGFN*))((::PBYTE)hIl2Cpp + NIOBJPOBLFP__CTOR_OFFSET))(this, GOGJODBCPHH, DCBKODBLKJL, LFNGCGMMHGK);
	}

	::System::Boolean CHJNLPFIIMA(::System::Collections::Generic::IList_1<::System::Int32>* OCALLEOPBIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NIOBJPOBLFP_CHJNLPFIIMA_OFFSET))(this, OCALLEOPBIO);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOBJPOBLFP_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOBJPOBLFP_BAFJFFOCDAC_OFFSET))(this);
	}

	::OENJMHOFDIB BGEALOMPBEH()
	{
		return ((::OENJMHOFDIB(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOBJPOBLFP_BGEALOMPBEH_OFFSET))(this);
	}

	::KPHLKIPAGFN* CDJKCOPJKNJ()
	{
		return ((::KPHLKIPAGFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOBJPOBLFP_CDJKCOPJKNJ_OFFSET))(this);
	}

	::KPHLKIPAGFN* CDAIBKMDNBN()
	{
		return ((::KPHLKIPAGFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOBJPOBLFP_CDAIBKMDNBN_OFFSET))(this);
	}
};
