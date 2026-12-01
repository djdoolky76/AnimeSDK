#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"

class HJBJCPPDAKK_NOOMOBBNGOO;
class MDPKJKOEHJO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LFBPALBFLLK__CTOR_OFFSET UNITYSDK_OFFSET(0x135E4DD0)

inline static constexpr unsigned int LFBPALBFLLK_TypeDefinitionIndex = 92546;

class LFBPALBFLLK : public ::System::Object
{
public:
	::HJBJCPPDAKK_NOOMOBBNGOO* HONAIMJDPFN; // 0x10
	::MDPKJKOEHJO* KFOMAKJNJMG; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* BBCBJCFPLFE; // 0x20
	::Foundation::ViewObject::GroupMemberIdentifier EEBGKEBJIOD; // 0x28
	::System::Boolean JBLGNJGGONH; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 OAMPBKJELMP; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBPALBFLLK__CTOR_OFFSET))(this);
	}
};
