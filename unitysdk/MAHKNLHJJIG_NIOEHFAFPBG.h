#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJFNHNBCEMC.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net { class IPEndPoint; }
namespace System::Net { class ServicePoint; }

#define MAHKNLHJJIG_NIOEHFAFPBG_NKOLLDPDKMI_OFFSET UNITYSDK_OFFSET(0x162FAA70)
#define MAHKNLHJJIG_NIOEHFAFPBG__CTOR_OFFSET UNITYSDK_OFFSET(0x162FAA60)

inline static constexpr unsigned int MAHKNLHJJIG_NIOEHFAFPBG_TypeDefinitionIndex = 66092;

class MAHKNLHJJIG_NIOEHFAFPBG : public ::System::Object
{
public:
	::OJFNHNBCEMC AENCDMMIMMH; // 0x10
	::System::String* OJFMCHJLPCD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_NIOEHFAFPBG__CTOR_OFFSET))(this);
	}

	::System::Net::IPEndPoint* NKOLLDPDKMI(::System::Net::ServicePoint* JOMFADIEDAC, ::System::Net::IPEndPoint* BGBFLEPMMBL, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Net::IPEndPoint*(*)(::PVOID, ::System::Net::ServicePoint*, ::System::Net::IPEndPoint*, ::System::Int32))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_NIOEHFAFPBG_NKOLLDPDKMI_OFFSET))(this, JOMFADIEDAC, BGBFLEPMMBL, GFFMHPMPOKP);
	}
};
