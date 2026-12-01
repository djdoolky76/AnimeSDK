#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IFEEDOCHJBE_KPJNJGPMHAA_OFFSET UNITYSDK_OFFSET(0x11679220)
#define IFEEDOCHJBE__CTOR_OFFSET UNITYSDK_OFFSET(0x11679210)

inline static constexpr unsigned int IFEEDOCHJBE_TypeDefinitionIndex = 84708;

class IFEEDOCHJBE : public ::System::Object
{
public:
	// static const ::System::String* MGDIDOGNMOM; // 0x0
	// static const ::System::String* HOIEAPEDLKJ; // 0x0
	// static const ::System::String* EGCKILKMIEF; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFEEDOCHJBE__CTOR_OFFSET))(this);
	}

	static ::System::Void KPJNJGPMHAA(::System::String* DPIGCAPABPA, ::System::String* DJNMNADNJPE)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + IFEEDOCHJBE_KPJNJGPMHAA_OFFSET))(DPIGCAPABPA, DJNMNADNJPE);
	}
};
