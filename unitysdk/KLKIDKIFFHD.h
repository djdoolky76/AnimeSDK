#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/Share/EPropertyType.h"
#include "unitysdk/System/Object.h"

class ONKABMHKBPD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLKIDKIFFHD_BNLBLFBPJJB_OFFSET UNITYSDK_OFFSET(0x15948E30)
#define KLKIDKIFFHD_CFHMHNPIHKI_OFFSET UNITYSDK_OFFSET(0x15949700)
#define KLKIDKIFFHD_DJNGMDEONAK_OFFSET UNITYSDK_OFFSET(0x15949170)
#define KLKIDKIFFHD_FAHAAFIBNDL_OFFSET UNITYSDK_OFFSET(0x15948D90)
#define KLKIDKIFFHD_GHIFLLEPPKB_OFFSET UNITYSDK_OFFSET(0x15949290)
#define KLKIDKIFFHD_JBIGEAOFFDO_OFFSET UNITYSDK_OFFSET(0x15949820)
#define KLKIDKIFFHD_PEMEMBFOAMI_1_OFFSET UNITYSDK_OFFSET(0x15949540)
#define KLKIDKIFFHD_PEMEMBFOAMI_OFFSET UNITYSDK_OFFSET(0x159494C0)

inline static constexpr unsigned int KLKIDKIFFHD_TypeDefinitionIndex = 41270;

class KLKIDKIFFHD : public ::System::Object
{
public:
	static ::System::Int32 FAHAAFIBNDL(::System::Int32 NAOOJMBJMCH, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KLKIDKIFFHD_FAHAAFIBNDL_OFFSET))(NAOOJMBJMCH, AFIGEKDGGDN);
	}

	static ::System::Int64 BNLBLFBPJJB(::System::UInt32 JNLKHNMEPEO, ::Share::EPropertyType EDLHIBBHHIK)
	{
		return ((::System::Int64(*)(::System::UInt32, ::Share::EPropertyType))((::PBYTE)hIl2Cpp + KLKIDKIFFHD_BNLBLFBPJJB_OFFSET))(JNLKHNMEPEO, EDLHIBBHHIK);
	}

	static ::System::Int64 GHIFLLEPPKB(::System::Int32 JNLKHNMEPEO, ::System::Int32 ELOALDMDPBH, ::Share::EPropertyType EDLHIBBHHIK)
	{
		return ((::System::Int64(*)(::System::Int32, ::System::Int32, ::Share::EPropertyType))((::PBYTE)hIl2Cpp + KLKIDKIFFHD_GHIFLLEPPKB_OFFSET))(JNLKHNMEPEO, ELOALDMDPBH, EDLHIBBHHIK);
	}

	static ::System::Int32 PEMEMBFOAMI(::ONKABMHKBPD* JBIJAPKMOFH, ::Share::EPropertyType EDLHIBBHHIK, ::System::Int32 KJCKBHAFMNL, ::System::Int32 GNPNFDLDPHI)
	{
		return ((::System::Int32(*)(::ONKABMHKBPD*, ::Share::EPropertyType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KLKIDKIFFHD_PEMEMBFOAMI_OFFSET))(JBIJAPKMOFH, EDLHIBBHHIK, KJCKBHAFMNL, GNPNFDLDPHI);
	}

	static ::System::Int64 CFHMHNPIHKI(::System::UInt32 JNLKHNMEPEO, ::Share::EPropertyType EDLHIBBHHIK)
	{
		return ((::System::Int64(*)(::System::UInt32, ::Share::EPropertyType))((::PBYTE)hIl2Cpp + KLKIDKIFFHD_CFHMHNPIHKI_OFFSET))(JNLKHNMEPEO, EDLHIBBHHIK);
	}

	static ::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Int32>* JBIGEAOFFDO(::ONKABMHKBPD* FCHGCOHPANN)
	{
		return ((::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Int32>*(*)(::ONKABMHKBPD*))((::PBYTE)hIl2Cpp + KLKIDKIFFHD_JBIGEAOFFDO_OFFSET))(FCHGCOHPANN);
	}

	static ::System::Int64 DJNGMDEONAK(::System::UInt32 JNLKHNMEPEO, ::Share::EPropertyType EDLHIBBHHIK)
	{
		return ((::System::Int64(*)(::System::UInt32, ::Share::EPropertyType))((::PBYTE)hIl2Cpp + KLKIDKIFFHD_DJNGMDEONAK_OFFSET))(JNLKHNMEPEO, EDLHIBBHHIK);
	}

	static ::System::Int32 PEMEMBFOAMI_1(::System::Int32 NAOOJMBJMCH, ::System::Int32 AFIGEKDGGDN, ::System::Int32 ELOALDMDPBH, ::Share::EPropertyType PJFKNDEJPGA, ::System::Int32 KJCKBHAFMNL, ::System::Int32 GNPNFDLDPHI)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32, ::Share::EPropertyType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KLKIDKIFFHD_PEMEMBFOAMI_1_OFFSET))(NAOOJMBJMCH, AFIGEKDGGDN, ELOALDMDPBH, PJFKNDEJPGA, KJCKBHAFMNL, GNPNFDLDPHI);
	}
};
