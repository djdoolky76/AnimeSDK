#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class NJBDCNELFOP;
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define EKGAKGDFFLB_AMPINKKEIGE_OFFSET UNITYSDK_OFFSET(0x154D0770)
#define EKGAKGDFFLB_GAGDIKKANPN_OFFSET UNITYSDK_OFFSET(0x154D0D60)
#define EKGAKGDFFLB_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x154D0680)
#define EKGAKGDFFLB__CTOR_OFFSET UNITYSDK_OFFSET(0x154D0760)

inline static constexpr unsigned int EKGAKGDFFLB_TypeDefinitionIndex = 73561;

class EKGAKGDFFLB : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* PJJKMGOPPOF; // 0x88
	::OFFOKECEPFF_1<::System::Int32>* ANCJIPLOCIP; // 0x90
	::OFFOKECEPFF_1<::System::Int64>* LJPEEOLFBDJ; // 0x98
	::OFFOKECEPFF_1<::System::Int32>* FFMFNPANGLP; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGAKGDFFLB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGAKGDFFLB_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::String* AMPINKKEIGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGAKGDFFLB_AMPINKKEIGE_OFFSET))(this);
	}

	::System::Void GAGDIKKANPN(::NJBDCNELFOP* JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::NJBDCNELFOP*))((::PBYTE)hIl2Cpp + EKGAKGDFFLB_GAGDIKKANPN_OFFSET))(this, JEPEBOANLLG);
	}
};
