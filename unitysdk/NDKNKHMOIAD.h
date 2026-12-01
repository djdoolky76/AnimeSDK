#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDKGIHIFDHM.h"
#include "unitysdk/System/Object.h"

#define NDKNKHMOIAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4D1BB0)

inline static constexpr unsigned int NDKNKHMOIAD_TypeDefinitionIndex = 97438;

class NDKNKHMOIAD : public ::System::Object
{
public:
	::System::Int32 BADGBBNNDBA; // 0x10
	::System::Int32 BDEADEAAFPJ; // 0x14
	::PDKGIHIFDHM LHJBGDOIBPL; // 0x18

	::System::Void _ctor(::PDKGIHIFDHM AAGPEAFBJDD, ::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::PVOID, ::PDKGIHIFDHM, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NDKNKHMOIAD__CTOR_OFFSET))(this, AAGPEAFBJDD, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
