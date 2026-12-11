#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/FadeBindingContext.h"

class A39A046B298A4B3A;
class B56F0FFFC8AFCAB4;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AB77A59AEB1DC754_A5E8A17194573102_OFFSET UNITYSDK_OFFSET(0x9E2AEA0)
#define AB77A59AEB1DC754_AC8D8FC6E307B061_OFFSET UNITYSDK_OFFSET(0x9E2AFF0)
#define AB77A59AEB1DC754_E3EB9B3C7151E8C3_OFFSET UNITYSDK_OFFSET(0x9E2AE80)
#define AB77A59AEB1DC754_FB8211CB641EDE61_OFFSET UNITYSDK_OFFSET(0x9E2AE90)
#define AB77A59AEB1DC754__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2AE70)

inline static constexpr unsigned int AB77A59AEB1DC754_TypeDefinitionIndex = 23095;

class AB77A59AEB1DC754 : public ::System::Object
{
public:
	::System::Int32 A19C790135CBE2B5; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB77A59AEB1DC754__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::UGC::Region::FadeBindingContext E3EB9B3C7151E8C3()
	{
		return ((::miHoYo::HYG::UGC::Region::FadeBindingContext(*)(::PVOID))((::PBYTE)hIl2Cpp + AB77A59AEB1DC754_E3EB9B3C7151E8C3_OFFSET))(this);
	}

	::System::Void FB8211CB641EDE61(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AB77A59AEB1DC754_FB8211CB641EDE61_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A5E8A17194573102(::B56F0FFFC8AFCAB4* F0F6F3F0541E783C, ::System::Collections::Generic::List_1<::A39A046B298A4B3A*>* A0583E285E70DF59)
	{
		return ((::System::Void(*)(::PVOID, ::B56F0FFFC8AFCAB4*, ::System::Collections::Generic::List_1<::A39A046B298A4B3A*>*))((::PBYTE)hIl2Cpp + AB77A59AEB1DC754_A5E8A17194573102_OFFSET))(this, F0F6F3F0541E783C, A0583E285E70DF59);
	}

	::System::Int32 AC8D8FC6E307B061()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AB77A59AEB1DC754_AC8D8FC6E307B061_OFFSET))(this);
	}
};
