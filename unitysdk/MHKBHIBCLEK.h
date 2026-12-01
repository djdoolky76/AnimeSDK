#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MCOAELGOHOC;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHKBHIBCLEK_ANPEENBOHGD_OFFSET UNITYSDK_OFFSET(0x14DE92B0)
#define MHKBHIBCLEK_BMOFMIFJIJP_OFFSET UNITYSDK_OFFSET(0x14DE91D0)
#define MHKBHIBCLEK_CJGCKMBHDEI_OFFSET UNITYSDK_OFFSET(0x14DE9240)
#define MHKBHIBCLEK_GALHOAKHADH_OFFSET UNITYSDK_OFFSET(0x14DE96E0)
#define MHKBHIBCLEK_GNCENLJKMLE_OFFSET UNITYSDK_OFFSET(0x14DE9030)
#define MHKBHIBCLEK_LFCLBHKJFHM_3_OFFSET UNITYSDK_OFFSET(0x14DE9670)
#define MHKBHIBCLEK_LFCLBHKJFHM_OFFSET UNITYSDK_OFFSET(0x14DE8FC0)

inline static constexpr unsigned int MHKBHIBCLEK_TypeDefinitionIndex = 54438;

class MHKBHIBCLEK : public ::System::Object
{
public:
	// static const ::System::Int32 EOLDDINBOKN = 0x2710; // 0x0
	// static const ::System::Int32 AHPOHENPLCA = 0x64; // 0x0
	// static const ::System::Single HFBPMPFNNKO; // 0x0

	static ::System::Int32 LFCLBHKJFHM(::MCOAELGOHOC* JFBGBNNNCML, ::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::MCOAELGOHOC*, ::System::Int32))((::PBYTE)hIl2Cpp + MHKBHIBCLEK_LFCLBHKJFHM_OFFSET))(JFBGBNNNCML, NEHCFJOIMHL);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* GNCENLJKMLE(::MCOAELGOHOC* JFBGBNNNCML, ::System::Int32 FPKAHLPGPBG, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::MCOAELGOHOC*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MHKBHIBCLEK_GNCENLJKMLE_OFFSET))(JFBGBNNNCML, FPKAHLPGPBG, GFFMHPMPOKP);
	}

	static ::System::Int32 BMOFMIFJIJP(::MCOAELGOHOC* JFBGBNNNCML)
	{
		return ((::System::Int32(*)(::MCOAELGOHOC*))((::PBYTE)hIl2Cpp + MHKBHIBCLEK_BMOFMIFJIJP_OFFSET))(JFBGBNNNCML);
	}

	static ::System::Boolean CJGCKMBHDEI(::MCOAELGOHOC* JFBGBNNNCML)
	{
		return ((::System::Boolean(*)(::MCOAELGOHOC*))((::PBYTE)hIl2Cpp + MHKBHIBCLEK_CJGCKMBHDEI_OFFSET))(JFBGBNNNCML);
	}

	static ::System::Int32 ANPEENBOHGD(::MCOAELGOHOC* JFBGBNNNCML, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* KBOLAOHHOPB)
	{
		return ((::System::Int32(*)(::MCOAELGOHOC*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MHKBHIBCLEK_ANPEENBOHGD_OFFSET))(JFBGBNNNCML, KBOLAOHHOPB);
	}

	static ::System::Int32 LFCLBHKJFHM_3(::MCOAELGOHOC* JFBGBNNNCML, ::System::Int32 MLDKJGPIENO, ::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::MCOAELGOHOC*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MHKBHIBCLEK_LFCLBHKJFHM_3_OFFSET))(JFBGBNNNCML, MLDKJGPIENO, NEHCFJOIMHL);
	}

	static ::System::Boolean GALHOAKHADH(::MCOAELGOHOC* JFBGBNNNCML, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::MCOAELGOHOC*, ::System::Int32))((::PBYTE)hIl2Cpp + MHKBHIBCLEK_GALHOAKHADH_OFFSET))(JFBGBNNNCML, HNKPIJBBEMN);
	}
};
