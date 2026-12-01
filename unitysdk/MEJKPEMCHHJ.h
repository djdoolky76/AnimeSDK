#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEJKPEMCHHJ_GOILPPABPNN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEJKPEMCHHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC6230)

inline static constexpr unsigned int MEJKPEMCHHJ_TypeDefinitionIndex = 46242;

class MEJKPEMCHHJ : public ::System::Object
{
public:
	::System::String* DOLLJCDBJEJ; // 0x10
	::System::String* POEEKJJIIHH; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* GDCNOAOGHFB; // 0x20
	::System::String* KGPCDHDBEHD; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* JDFHNLMELHA; // 0x30
	::System::Action_1<::System::Int32>* ICDPNHPEKJD; // 0x38
	::System::Int32 LNMMAGKBOLD; // 0x40
	::MEJKPEMCHHJ_GOILPPABPNN CHJHDLNLDLB; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJKPEMCHHJ__CTOR_OFFSET))(this);
	}
};
