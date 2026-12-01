#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EJEMGLLDGNK.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LCBIKGHEPEE_BNGOCDHJFAH_OFFSET UNITYSDK_OFFSET(0x12E276D0)
#define LCBIKGHEPEE_CEKEGKECDEH_OFFSET UNITYSDK_OFFSET(0x12E27800)
#define LCBIKGHEPEE_EIMHLFHCGEL_OFFSET UNITYSDK_OFFSET(0x12E27370)
#define LCBIKGHEPEE_EJDGOFBHLMA_OFFSET UNITYSDK_OFFSET(0x12E275E0)
#define LCBIKGHEPEE_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x12E27960)
#define LCBIKGHEPEE_PBGPMKPGMCC_OFFSET UNITYSDK_OFFSET(0x12E27530)
#define LCBIKGHEPEE__CTOR_OFFSET UNITYSDK_OFFSET(0x12E27220)

inline static constexpr unsigned int LCBIKGHEPEE_TypeDefinitionIndex = 56531;

class LCBIKGHEPEE : public ::System::Object
{
public:
	::System::Object* BPJDDEAFMKB; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HCAKFLFFDHN; // 0x18
	::System::UInt32 JIKNLBAOJIL; // 0x20
	::System::UInt32 JGJGEIOBPBE; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBIKGHEPEE__CTOR_OFFSET))(this);
	}

	::EJEMGLLDGNK EIMHLFHCGEL(::System::Int32 AFIGEKDGGDN, ::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::EJEMGLLDGNK(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LCBIKGHEPEE_EIMHLFHCGEL_OFFSET))(this, AFIGEKDGGDN, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void EJDGOFBHLMA(::System::Int32 AFIGEKDGGDN, ::System::Object* OJLOCBGMADK, ::System::Int32 DJEGCHBHFFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + LCBIKGHEPEE_EJDGOFBHLMA_OFFSET))(this, AFIGEKDGGDN, OJLOCBGMADK, DJEGCHBHFFA);
	}

	::System::Int32 BNGOCDHJFAH(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCBIKGHEPEE_BNGOCDHJFAH_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Boolean PBGPMKPGMCC(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCBIKGHEPEE_PBGPMKPGMCC_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Object* CEKEGKECDEH(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCBIKGHEPEE_CEKEGKECDEH_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBIKGHEPEE_IAMCNAPKOPA_OFFSET))(this);
	}
};
