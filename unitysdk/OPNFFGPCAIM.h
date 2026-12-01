#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKFKNIMHIPE.h"
#include "unitysdk/FAHNLCMPBHM_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPNFFGPCAIM_AIEKIINBJFF_OFFSET UNITYSDK_OFFSET(0x17A45F00)
#define OPNFFGPCAIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A45990)
#define OPNFFGPCAIM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17A45C30)
#define OPNFFGPCAIM_HGDHADBMFOJ_1_OFFSET UNITYSDK_OFFSET(0x17A45E30)
#define OPNFFGPCAIM_HGDHADBMFOJ_OFFSET UNITYSDK_OFFSET(0x17A45BB0)
#define OPNFFGPCAIM_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x17A45D70)
#define OPNFFGPCAIM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17A45A50)
#define OPNFFGPCAIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17A45AF0)

inline static constexpr unsigned int OPNFFGPCAIM_TypeDefinitionIndex = 56179;

class OPNFFGPCAIM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32>, ::CKFKNIMHIPE>* KMHAPKMJLDE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNFFGPCAIM__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNFFGPCAIM_DISPOSE_OFFSET))(this);
	}

	::System::Void HGDHADBMFOJ(::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32>& GJAIDBBKNBF, ::CKFKNIMHIPE& PHJIILFPAGG)
	{
		return ((::System::Void(*)(::PVOID, ::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32>&, ::CKFKNIMHIPE&))((::PBYTE)hIl2Cpp + OPNFFGPCAIM_HGDHADBMFOJ_OFFSET))(this, GJAIDBBKNBF, PHJIILFPAGG);
	}

	static ::OPNFFGPCAIM* FCMCFAJKCED()
	{
		return ((::OPNFFGPCAIM*(*)())((::PBYTE)hIl2Cpp + OPNFFGPCAIM_FCMCFAJKCED_OFFSET))();
	}

	::System::Boolean LKFGEHPMPCB(::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32>& GJAIDBBKNBF, ::CKFKNIMHIPE& PHJIILFPAGG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32>&, ::CKFKNIMHIPE&))((::PBYTE)hIl2Cpp + OPNFFGPCAIM_LKFGEHPMPCB_OFFSET))(this, GJAIDBBKNBF, PHJIILFPAGG);
	}

	::System::Void HGDHADBMFOJ_1(::System::UInt32& LCEPGOEFNCI, ::System::UInt32& LOGLKAEPNIM, ::CKFKNIMHIPE& PHJIILFPAGG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32&, ::System::UInt32&, ::CKFKNIMHIPE&))((::PBYTE)hIl2Cpp + OPNFFGPCAIM_HGDHADBMFOJ_1_OFFSET))(this, LCEPGOEFNCI, LOGLKAEPNIM, PHJIILFPAGG);
	}

	::System::Void AIEKIINBJFF(::System::Action_1<::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32>>* KNIIBJHCNNB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32>>*))((::PBYTE)hIl2Cpp + OPNFFGPCAIM_AIEKIINBJFF_OFFSET))(this, KNIIBJHCNNB);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNFFGPCAIM_OCBKAGJIFII_OFFSET))(this);
	}
};
