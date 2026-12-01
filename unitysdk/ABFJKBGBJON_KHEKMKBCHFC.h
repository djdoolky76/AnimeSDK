#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABFJKBGBJON;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABFJKBGBJON_KHEKMKBCHFC_ACAONONFEDB_OFFSET UNITYSDK_OFFSET(0x13804250)
#define ABFJKBGBJON_KHEKMKBCHFC_LJPMKFNOIEL_OFFSET UNITYSDK_OFFSET(0x13804210)
#define ABFJKBGBJON_KHEKMKBCHFC__CTOR_OFFSET UNITYSDK_OFFSET(0x138041F0)

inline static constexpr unsigned int ABFJKBGBJON_KHEKMKBCHFC_TypeDefinitionIndex = 83021;

class ABFJKBGBJON_KHEKMKBCHFC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LEOLEOLIGML; // 0x10
	::ABFJKBGBJON* FNBOEMNMCMG; // 0x18
	::System::Func_2<::System::Int32, ::System::Boolean>* CCGLIINOLOE; // 0x20
	::System::Func_2<::System::Int32, ::System::Boolean>* GDOGEABLGGD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON_KHEKMKBCHFC__CTOR_OFFSET))(this);
	}

	::System::Boolean LJPMKFNOIEL(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABFJKBGBJON_KHEKMKBCHFC_LJPMKFNOIEL_OFFSET))(this, CPHJOACCOKO);
	}

	::System::Boolean ACAONONFEDB(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABFJKBGBJON_KHEKMKBCHFC_ACAONONFEDB_OFFSET))(this, CPHJOACCOKO);
	}
};
