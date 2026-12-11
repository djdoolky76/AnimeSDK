#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/FadeBindingContext.h"

class A39A046B298A4B3A;
class B56F0FFFC8AFCAB4;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F3FC929757483987_A5E8A17194573102_OFFSET UNITYSDK_OFFSET(0xC9E1CB0)
#define F3FC929757483987_AC8D8FC6E307B061_OFFSET UNITYSDK_OFFSET(0xC9E1E00)
#define F3FC929757483987_E3EB9B3C7151E8C3_OFFSET UNITYSDK_OFFSET(0xC9E1E10)
#define F3FC929757483987__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E1CA0)

inline static constexpr unsigned int F3FC929757483987_TypeDefinitionIndex = 15182;

class F3FC929757483987 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3FC929757483987__CTOR_OFFSET))(this);
	}

	::System::Void A5E8A17194573102(::B56F0FFFC8AFCAB4* F0F6F3F0541E783C, ::System::Collections::Generic::List_1<::A39A046B298A4B3A*>* A0583E285E70DF59)
	{
		return ((::System::Void(*)(::PVOID, ::B56F0FFFC8AFCAB4*, ::System::Collections::Generic::List_1<::A39A046B298A4B3A*>*))((::PBYTE)hIl2Cpp + F3FC929757483987_A5E8A17194573102_OFFSET))(this, F0F6F3F0541E783C, A0583E285E70DF59);
	}

	::System::Int32 AC8D8FC6E307B061()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F3FC929757483987_AC8D8FC6E307B061_OFFSET))(this);
	}

	::miHoYo::HYG::UGC::Region::FadeBindingContext E3EB9B3C7151E8C3()
	{
		return ((::miHoYo::HYG::UGC::Region::FadeBindingContext(*)(::PVOID))((::PBYTE)hIl2Cpp + F3FC929757483987_E3EB9B3C7151E8C3_OFFSET))(this);
	}
};
