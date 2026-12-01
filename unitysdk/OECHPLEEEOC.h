#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PLBNDECEEJM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OECHPLEEEOC_FJEBECPPKNA_OFFSET UNITYSDK_OFFSET(0x143B77F0)
#define OECHPLEEEOC_FMEDFGDDCBB_OFFSET UNITYSDK_OFFSET(0x143B71F0)
#define OECHPLEEEOC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x143B79E0)
#define OECHPLEEEOC_MMCIFJLGCPK_OFFSET UNITYSDK_OFFSET(0x143B7880)
#define OECHPLEEEOC_NMIMPGNAGPO_OFFSET UNITYSDK_OFFSET(0x143B7200)
#define OECHPLEEEOC_PBHGHCEICEH_OFFSET UNITYSDK_OFFSET(0x143B7AC0)
#define OECHPLEEEOC__CTOR_OFFSET UNITYSDK_OFFSET(0x143B7100)

inline static constexpr unsigned int OECHPLEEEOC_TypeDefinitionIndex = 95445;

class OECHPLEEEOC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PLBNDECEEJM*>* KDENNKGIBHA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PLBNDECEEJM*>* OLBMEJAKAGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OECHPLEEEOC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PLBNDECEEJM*>* FMEDFGDDCBB()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::PLBNDECEEJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OECHPLEEEOC_FMEDFGDDCBB_OFFSET))(this);
	}

	::System::Void NMIMPGNAGPO(::PLBNDECEEJM* CNOKJIAEGBP)
	{
		return ((::System::Void(*)(::PVOID, ::PLBNDECEEJM*))((::PBYTE)hIl2Cpp + OECHPLEEEOC_NMIMPGNAGPO_OFFSET))(this, CNOKJIAEGBP);
	}

	::System::Void FJEBECPPKNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OECHPLEEEOC_FJEBECPPKNA_OFFSET))(this);
	}

	::System::Void MMCIFJLGCPK(::PLBNDECEEJM* CNOKJIAEGBP)
	{
		return ((::System::Void(*)(::PVOID, ::PLBNDECEEJM*))((::PBYTE)hIl2Cpp + OECHPLEEEOC_MMCIFJLGCPK_OFFSET))(this, CNOKJIAEGBP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OECHPLEEEOC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::PLBNDECEEJM*>* PBHGHCEICEH()
	{
		return ((::System::Collections::Generic::List_1<::PLBNDECEEJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OECHPLEEEOC_PBHGHCEICEH_OFFSET))(this);
	}
};
