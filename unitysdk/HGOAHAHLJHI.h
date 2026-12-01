#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class PONHIFLDDDJ;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HGOAHAHLJHI_EEPDHOJFLKO_OFFSET UNITYSDK_OFFSET(0x1696BB20)
#define HGOAHAHLJHI_KJAHCIHJMEK_OFFSET UNITYSDK_OFFSET(0x1696BFD0)
#define HGOAHAHLJHI_MHACFHEIAAG_OFFSET UNITYSDK_OFFSET(0x1696BD10)
#define HGOAHAHLJHI_OCOPMLHKEJD_OFFSET UNITYSDK_OFFSET(0x1696BCA0)
#define HGOAHAHLJHI_PIEONDMKOGH_OFFSET UNITYSDK_OFFSET(0x1696C180)
#define HGOAHAHLJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1696BB10)

inline static constexpr unsigned int HGOAHAHLJHI_TypeDefinitionIndex = 43484;

class HGOAHAHLJHI : public ::MNAGDKLJNFF
{
public:
	// static const ::System::UInt32 BJLMEGJJPHH = 0x7; // 0x0
	// static const ::System::UInt32 GKBLIFHHECA = 0x8; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGOAHAHLJHI__CTOR_OFFSET))(this);
	}

	::System::Void EEPDHOJFLKO(::System::Action* NEJMHBCPAGJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HGOAHAHLJHI_EEPDHOJFLKO_OFFSET))(this, NEJMHBCPAGJ);
	}

	::System::Int32 OCOPMLHKEJD(::PONHIFLDDDJ* JHNLFNMPLGP)
	{
		return ((::System::Int32(*)(::PVOID, ::PONHIFLDDDJ*))((::PBYTE)hIl2Cpp + HGOAHAHLJHI_OCOPMLHKEJD_OFFSET))(this, JHNLFNMPLGP);
	}

	::System::Void MHACFHEIAAG(::PONHIFLDDDJ* JHNLFNMPLGP, ::System::Action_1<::System::Boolean>* DGMOCBKEOAH)
	{
		return ((::System::Void(*)(::PVOID, ::PONHIFLDDDJ*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HGOAHAHLJHI_MHACFHEIAAG_OFFSET))(this, JHNLFNMPLGP, DGMOCBKEOAH);
	}

	::System::Void KJAHCIHJMEK(::PONHIFLDDDJ* JHNLFNMPLGP, ::System::Action_1<::System::Boolean>* DGMOCBKEOAH)
	{
		return ((::System::Void(*)(::PVOID, ::PONHIFLDDDJ*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HGOAHAHLJHI_KJAHCIHJMEK_OFFSET))(this, JHNLFNMPLGP, DGMOCBKEOAH);
	}

	::System::Void PIEONDMKOGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGOAHAHLJHI_PIEONDMKOGH_OFFSET))(this);
	}
};
