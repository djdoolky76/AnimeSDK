#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNGHFLEJBED;
class IMGKPLJCLDP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCAINPCGNCK_APOKPPEFAIM_OFFSET UNITYSDK_OFFSET(0x15FB6E50)
#define NCAINPCGNCK_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x15FB6FB0)
#define NCAINPCGNCK_LBFCCLGFKOD_OFFSET UNITYSDK_OFFSET(0x15FB6CD0)
#define NCAINPCGNCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15FB6CC0)

inline static constexpr unsigned int NCAINPCGNCK_TypeDefinitionIndex = 44594;

class NCAINPCGNCK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IMGKPLJCLDP*>* PEMODLGPELK; // 0x10
	::System::Int32 BFCMANCIILK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINPCGNCK__CTOR_OFFSET))(this);
	}

	::BNGHFLEJBED* LBFCCLGFKOD(::System::String* NEMKIJAJPDC)
	{
		return ((::BNGHFLEJBED*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCAINPCGNCK_LBFCCLGFKOD_OFFSET))(this, NEMKIJAJPDC);
	}

	::BNGHFLEJBED* APOKPPEFAIM(::System::Int32 NDPCGAOIKGD)
	{
		return ((::BNGHFLEJBED*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCAINPCGNCK_APOKPPEFAIM_OFFSET))(this, NDPCGAOIKGD);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAINPCGNCK_DCPBKDONDPA_OFFSET))(this);
	}
};
