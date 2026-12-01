#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class OFGJGMMMEKH_2;

#define HDAJHJHJMOJ_BIKOEDDCJGB_OFFSET UNITYSDK_OFFSET(0x13A35980)
#define HDAJHJHJMOJ_ODOAGNEBNJI_OFFSET UNITYSDK_OFFSET(0x13A358C0)
#define HDAJHJHJMOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13A35810)

inline static constexpr unsigned int HDAJHJHJMOJ_TypeDefinitionIndex = 42842;

class HDAJHJHJMOJ : public ::System::Object
{
public:
	::OFGJGMMMEKH_2<::System::Int32, ::System::Object*>* DNHKMAKBPGK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAJHJHJMOJ__CTOR_OFFSET))(this);
	}

	::System::Void ODOAGNEBNJI(::System::Int32 IAPGJIJIJKA, ::System::Int32 MKNILAKIAHP, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + HDAJHJHJMOJ_ODOAGNEBNJI_OFFSET))(this, IAPGJIJIJKA, MKNILAKIAHP, NEMKIJAJPDC);
	}

	::System::Boolean BIKOEDDCJGB(::System::Int32 IAPGJIJIJKA, ::System::Collections::Generic::List_1<::System::Object*>*& JDONGLIFDLE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + HDAJHJHJMOJ_BIKOEDDCJGB_OFFSET))(this, IAPGJIJIJKA, JDONGLIFDLE);
	}
};
