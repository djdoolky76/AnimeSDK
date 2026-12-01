#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCFLBDCMNPG.h"
#include "unitysdk/DFILNEMKEPP.h"
#include "unitysdk/System/ValueTuple_2.h"

class BHJJFDGDALP;

#define EPNGHBBBIAG_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x12F397D0)
#define EPNGHBBBIAG_NMPPAAGFHDN_OFFSET UNITYSDK_OFFSET(0x12F39800)
#define EPNGHBBBIAG__CTOR_OFFSET UNITYSDK_OFFSET(0x12F397E0)

inline static constexpr unsigned int EPNGHBBBIAG_TypeDefinitionIndex = 83337;

class EPNGHBBBIAG : public ::DFILNEMKEPP
{
public:
	::System::Single MIDHDDMOGCP; // 0x10
	::System::ValueTuple_2<::System::Single, ::System::Single> DDHOJDNLEAA; // 0x14
	::System::Single EFPCOEKOGNJ; // 0x1C

	::System::Void _ctor(::System::Single HNADDAHLIFJ, ::System::ValueTuple_2<::System::Single, ::System::Single> PKJCPAFACAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::ValueTuple_2<::System::Single, ::System::Single>))((::PBYTE)hIl2Cpp + EPNGHBBBIAG__CTOR_OFFSET))(this, HNADDAHLIFJ, PKJCPAFACAJ);
	}

	::CCFLBDCMNPG NENCLCNECHM()
	{
		return ((::CCFLBDCMNPG(*)(::PVOID))((::PBYTE)hIl2Cpp + EPNGHBBBIAG_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean NMPPAAGFHDN(::BHJJFDGDALP* LPAIIEGOIJP, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHJJFDGDALP*, ::System::Single))((::PBYTE)hIl2Cpp + EPNGHBBBIAG_NMPPAAGFHDN_OFFSET))(this, LPAIIEGOIJP, HILCHFMJCHO);
	}
};
