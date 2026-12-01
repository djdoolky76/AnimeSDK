#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPHLKIPAGFN.h"
#include "unitysdk/OENJMHOFDIB.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define OOODHDHMGLB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x18A9CFE0)
#define OOODHDHMGLB_BGEALOMPBEH_OFFSET UNITYSDK_OFFSET(0x18A9CFC0)
#define OOODHDHMGLB_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x18A9CDE0)
#define OOODHDHMGLB_LJAAIAOEPLP_OFFSET UNITYSDK_OFFSET(0x18A9CFD0)
#define OOODHDHMGLB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x18A9CEC0)
#define OOODHDHMGLB__CTOR_OFFSET UNITYSDK_OFFSET(0x18A9CDD0)

inline static constexpr unsigned int OOODHDHMGLB_TypeDefinitionIndex = 93404;

class OOODHDHMGLB : public ::KPHLKIPAGFN
{
public:
	::KPHLKIPAGFN* _EJOLGBPOFJG_k__BackingField; // 0x10
	::OENJMHOFDIB _GDJBGECDIOF_k__BackingField; // 0x18

	::System::Void _ctor(::OENJMHOFDIB DCBKODBLKJL, ::KPHLKIPAGFN* IBNECAGHCAE)
	{
		return ((::System::Void(*)(::PVOID, ::OENJMHOFDIB, ::KPHLKIPAGFN*))((::PBYTE)hIl2Cpp + OOODHDHMGLB__CTOR_OFFSET))(this, DCBKODBLKJL, IBNECAGHCAE);
	}

	::System::Boolean CHJNLPFIIMA(::System::Collections::Generic::IList_1<::System::Int32>* OCALLEOPBIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OOODHDHMGLB_CHJNLPFIIMA_OFFSET))(this, OCALLEOPBIO);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOODHDHMGLB_TOSTRING_OFFSET))(this);
	}

	::OENJMHOFDIB BGEALOMPBEH()
	{
		return ((::OENJMHOFDIB(*)(::PVOID))((::PBYTE)hIl2Cpp + OOODHDHMGLB_BGEALOMPBEH_OFFSET))(this);
	}

	::KPHLKIPAGFN* LJAAIAOEPLP()
	{
		return ((::KPHLKIPAGFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOODHDHMGLB_LJAAIAOEPLP_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOODHDHMGLB_BAFJFFOCDAC_OFFSET))(this);
	}
};
