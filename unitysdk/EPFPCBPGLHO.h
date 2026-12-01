#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DHKLNMOFHHD;
class NMHALNOCIHF;
namespace System { class String; }

#define EPFPCBPGLHO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1BAE31A0)
#define EPFPCBPGLHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAE3170)

inline static constexpr unsigned int EPFPCBPGLHO_TypeDefinitionIndex = 42200;

class EPFPCBPGLHO : public ::System::Object
{
public:
	::System::String* LABJNCOCPDE; // 0x10
	::System::Int32 NGOKBFLBBOA; // 0x18
	::System::UInt32 CJDHHKACOIJ; // 0x1C

	::System::Void _ctor(::DHKLNMOFHHD* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DHKLNMOFHHD*))((::PBYTE)hIl2Cpp + EPFPCBPGLHO__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void _ctor_1(::NMHALNOCIHF* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::NMHALNOCIHF*))((::PBYTE)hIl2Cpp + EPFPCBPGLHO__CTOR_1_OFFSET))(this, PHHDCIKMJBO);
	}
};
