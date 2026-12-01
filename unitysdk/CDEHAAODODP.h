#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANDPOBNCPIF.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDEHAAODODP_CNJCIGFLLCH_OFFSET UNITYSDK_OFFSET(0x15E4B1A0)
#define CDEHAAODODP_DBOPIGGCHPK_OFFSET UNITYSDK_OFFSET(0x15E4B2F0)
#define CDEHAAODODP_FKEOJGCDMAJ_OFFSET UNITYSDK_OFFSET(0x15E4B060)
#define CDEHAAODODP_KBLCGALJNLH_OFFSET UNITYSDK_OFFSET(0x15E4B240)
#define CDEHAAODODP_MFCOJNEOPII_OFFSET UNITYSDK_OFFSET(0x15E4B110)
#define CDEHAAODODP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15E4AFC0)
#define CDEHAAODODP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4AF30)

inline static constexpr unsigned int CDEHAAODODP_TypeDefinitionIndex = 71700;

class CDEHAAODODP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ANDPOBNCPIF>* GOAAFENPNJJ; // 0x10
	::System::Collections::Generic::List_1<::ANDPOBNCPIF>* EBHOFFEHHCM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEHAAODODP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEHAAODODP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean FKEOJGCDMAJ(::System::Int32 NPEBDKCKMOI, ::System::String* BLOCMAPODKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CDEHAAODODP_FKEOJGCDMAJ_OFFSET))(this, NPEBDKCKMOI, BLOCMAPODKD);
	}

	static ::System::Boolean CNJCIGFLLCH(::System::Collections::Generic::List_1<::ANDPOBNCPIF>* MIFMNPPEMMN, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::ANDPOBNCPIF>*, ::System::Int32))((::PBYTE)hIl2Cpp + CDEHAAODODP_CNJCIGFLLCH_OFFSET))(MIFMNPPEMMN, NPEBDKCKMOI);
	}

	static ::System::Boolean MFCOJNEOPII(::System::Collections::Generic::List_1<::ANDPOBNCPIF>* MIFMNPPEMMN, ::System::Int32 NPEBDKCKMOI, ::System::String* BLOCMAPODKD)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::ANDPOBNCPIF>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CDEHAAODODP_MFCOJNEOPII_OFFSET))(MIFMNPPEMMN, NPEBDKCKMOI, BLOCMAPODKD);
	}

	::System::Boolean KBLCGALJNLH(::System::Int32 NPEBDKCKMOI, ::System::String* BLOCMAPODKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CDEHAAODODP_KBLCGALJNLH_OFFSET))(this, NPEBDKCKMOI, BLOCMAPODKD);
	}

	::System::Boolean DBOPIGGCHPK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDEHAAODODP_DBOPIGGCHPK_OFFSET))(this, NPEBDKCKMOI);
	}
};
