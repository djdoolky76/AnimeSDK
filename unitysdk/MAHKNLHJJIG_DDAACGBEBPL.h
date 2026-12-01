#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJFNHNBCEMC.h"
#include "unitysdk/System/Object.h"

namespace System::Net { class IPEndPoint; }
namespace System::Net { class ServicePoint; }

#define MAHKNLHJJIG_DDAACGBEBPL_JHJIOLMLFCH_OFFSET UNITYSDK_OFFSET(0x12E74EF0)
#define MAHKNLHJJIG_DDAACGBEBPL__CTOR_OFFSET UNITYSDK_OFFSET(0x12E74EE0)

inline static constexpr unsigned int MAHKNLHJJIG_DDAACGBEBPL_TypeDefinitionIndex = 66095;

class MAHKNLHJJIG_DDAACGBEBPL : public ::System::Object
{
public:
	::OJFNHNBCEMC AENCDMMIMMH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_DDAACGBEBPL__CTOR_OFFSET))(this);
	}

	::System::Net::IPEndPoint* JHJIOLMLFCH(::System::Net::ServicePoint* JOMFADIEDAC, ::System::Net::IPEndPoint* BGBFLEPMMBL, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Net::IPEndPoint*(*)(::PVOID, ::System::Net::ServicePoint*, ::System::Net::IPEndPoint*, ::System::Int32))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_DDAACGBEBPL_JHJIOLMLFCH_OFFSET))(this, JOMFADIEDAC, BGBFLEPMMBL, GFFMHPMPOKP);
	}
};
