#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MKDOAGJEFNF.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMJAMNEDNCG_HPKCAHANADD_AOMNEGBKDAG_OFFSET UNITYSDK_OFFSET(0x19B91530)
#define EMJAMNEDNCG_HPKCAHANADD_KLOHKGBPNAH_OFFSET UNITYSDK_OFFSET(0x19B913E0)
#define EMJAMNEDNCG_HPKCAHANADD_MDMGLANIACE_OFFSET UNITYSDK_OFFSET(0x19B913A0)
#define EMJAMNEDNCG_HPKCAHANADD__CTOR_OFFSET UNITYSDK_OFFSET(0x19B91390)

inline static constexpr unsigned int EMJAMNEDNCG_HPKCAHANADD_TypeDefinitionIndex = 58298;

class EMJAMNEDNCG_HPKCAHANADD : public ::System::Object
{
public:
	::PKIBFJGHMOE IHIHDBAJIOM; // 0x10
	::System::Collections::Generic::List_1<::System::Double>* CEPODHHABLE; // 0x20
	::System::Double NKNAPPANALD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_HPKCAHANADD__CTOR_OFFSET))(this);
	}

	::System::Void MDMGLANIACE(::MKDOAGJEFNF FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::MKDOAGJEFNF))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_HPKCAHANADD_MDMGLANIACE_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void KLOHKGBPNAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_HPKCAHANADD_KLOHKGBPNAH_OFFSET))(this);
	}

	::System::Void AOMNEGBKDAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_HPKCAHANADD_AOMNEGBKDAG_OFFSET))(this);
	}
};
