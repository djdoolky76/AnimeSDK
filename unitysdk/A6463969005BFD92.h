#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EA3BEA576E233BD7;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG::Entities { class PerformHoldableCommandHandlerBase; }

#define A6463969005BFD92_B419A989D78EE7CC_OFFSET UNITYSDK_OFFSET(0x871C0A0)
#define A6463969005BFD92_E71CACFD831BA25F_OFFSET UNITYSDK_OFFSET(0x871BD60)
#define A6463969005BFD92_F564C2CC13314764_OFFSET UNITYSDK_OFFSET(0x871C000)
#define A6463969005BFD92_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x871BB60)
#define A6463969005BFD92_FAE36AD6B63E5336_OFFSET UNITYSDK_OFFSET(0x871BAC0)
#define A6463969005BFD92__CTOR_OFFSET UNITYSDK_OFFSET(0x871BF30)

inline static constexpr unsigned int A6463969005BFD92_TypeDefinitionIndex = 19135;

class A6463969005BFD92 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Entities::PerformHoldableCommandHandlerBase*>* FAE5F967C32EA369; // 0x10
	::System::Collections::Generic::Queue_1<::System::Type*>* B41E1C6A211B6695; // 0x18
	::System::Collections::Generic::Queue_1<::EA3BEA576E233BD7*>* EE81F413981EE011; // 0x20
	::System::Boolean EED387B0CECD6BB9; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6463969005BFD92__CTOR_OFFSET))(this);
	}

	::System::Void FAE36AD6B63E5336()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6463969005BFD92_FAE36AD6B63E5336_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6463969005BFD92_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void E71CACFD831BA25F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6463969005BFD92_E71CACFD831BA25F_OFFSET))(this);
	}

	::System::Void F564C2CC13314764()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6463969005BFD92_F564C2CC13314764_OFFSET))(this);
	}

	::System::Boolean B419A989D78EE7CC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A6463969005BFD92_B419A989D78EE7CC_OFFSET))(this);
	}
};
