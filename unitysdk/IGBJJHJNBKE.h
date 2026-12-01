#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IGBJJHJNBKE_LABJPNOCKAI.h"

namespace BehaviorDesigner::Runtime { class ExternalBehavior; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading { class AutoResetEvent; }

#define IGBJJHJNBKE_ENPHGFDJLCO_OFFSET UNITYSDK_OFFSET(0x1167BD40)
#define IGBJJHJNBKE_GCPJFJPJBPN_OFFSET UNITYSDK_OFFSET(0x1167BB20)
#define IGBJJHJNBKE_GINCFBKGHLO_OFFSET UNITYSDK_OFFSET(0x1167B5C0)
#define IGBJJHJNBKE_IKPLLDIBDGM_OFFSET UNITYSDK_OFFSET(0x1167B560)
#define IGBJJHJNBKE_LCNHNCBPCMF_OFFSET UNITYSDK_OFFSET(0x1167B6E0)
#define IGBJJHJNBKE_LFKJLOBHILB_OFFSET UNITYSDK_OFFSET(0x1167C0B0)
#define IGBJJHJNBKE_PEEKJGKJNDL_OFFSET UNITYSDK_OFFSET(0x1167BC10)

inline static constexpr unsigned int IGBJJHJNBKE_TypeDefinitionIndex = 96027;

class IGBJJHJNBKE : public ::System::Object
{
public:
	static ::BehaviorDesigner::Runtime::ExternalBehavior* IKPLLDIBDGM(::System::String* PNMFOKAHPHG)
	{
		return ((::BehaviorDesigner::Runtime::ExternalBehavior*(*)(::System::String*))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_IKPLLDIBDGM_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::Void GINCFBKGHLO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGBJJHJNBKE_GINCFBKGHLO_OFFSET))();
	}

	static ::IGBJJHJNBKE_LABJPNOCKAI LCNHNCBPCMF(::System::String* PNMFOKAHPHG)
	{
		return ((::IGBJJHJNBKE_LABJPNOCKAI(*)(::System::String*))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_LCNHNCBPCMF_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::Void GCPJFJPJBPN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGBJJHJNBKE_GCPJFJPJBPN_OFFSET))();
	}

	static ::System::Void PEEKJGKJNDL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGBJJHJNBKE_PEEKJGKJNDL_OFFSET))();
	}

	static ::System::Void ENPHGFDJLCO(::System::String* PNMFOKAHPHG, ::System::Action_1<::System::Object*>* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_ENPHGFDJLCO_OFFSET))(PNMFOKAHPHG, AJICOLNMHCO);
	}

	static ::System::Void LFKJLOBHILB(::System::String* PNMFOKAHPHG, ::System::Threading::AutoResetEvent* CDGLDBLOEMJ)
	{
		return ((::System::Void(*)(::System::String*, ::System::Threading::AutoResetEvent*))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_LFKJLOBHILB_OFFSET))(PNMFOKAHPHG, CDGLDBLOEMJ);
	}
};
