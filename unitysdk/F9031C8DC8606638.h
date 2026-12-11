#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG::ATL { class ATLStateCommandHandlerBase; }

#define F9031C8DC8606638_B419A989D78EE7CC_OFFSET UNITYSDK_OFFSET(0xA0EA520)
#define F9031C8DC8606638_E10A6D37839F6948_OFFSET UNITYSDK_OFFSET(0xA0EA430)
#define F9031C8DC8606638_E71CACFD831BA25F_OFFSET UNITYSDK_OFFSET(0xA0EA620)
#define F9031C8DC8606638_F564C2CC13314764_OFFSET UNITYSDK_OFFSET(0xA0EA390)
#define F9031C8DC8606638_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA0EA530)
#define F9031C8DC8606638_FAE36AD6B63E5336_OFFSET UNITYSDK_OFFSET(0xA0EA2F0)
#define F9031C8DC8606638__CTOR_OFFSET UNITYSDK_OFFSET(0xA0EA4E0)

inline static constexpr unsigned int F9031C8DC8606638_TypeDefinitionIndex = 23828;

class F9031C8DC8606638 : public ::System::Object
{
public:
	::Il2CppArray<::miHoYo::HYG::ATL::ATLStateCommandHandlerBase*>* FAE5F967C32EA369; // 0x10
	::System::Action* E966B4D9262C8DA2; // 0x18
	::System::Collections::Generic::Queue_1<::System::Int32>* B41E1C6A211B6695; // 0x20
	::System::Action_2<::System::String*, ::System::String*>* B9CCC8C5B02A1ED7; // 0x28
	::System::Boolean EED387B0CECD6BB9; // 0x30
	::System::Boolean B11F969F9B9E3368; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9031C8DC8606638__CTOR_OFFSET))(this);
	}

	::System::Void FAE36AD6B63E5336()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9031C8DC8606638_FAE36AD6B63E5336_OFFSET))(this);
	}

	::System::Void F564C2CC13314764()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9031C8DC8606638_F564C2CC13314764_OFFSET))(this);
	}

	::System::Void E10A6D37839F6948(::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F9031C8DC8606638_E10A6D37839F6948_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Boolean B419A989D78EE7CC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F9031C8DC8606638_B419A989D78EE7CC_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9031C8DC8606638_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void E71CACFD831BA25F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9031C8DC8606638_E71CACFD831BA25F_OFFSET))(this);
	}
};
