#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKLLCKCBKGO;
class HONEKIOHEBJ;
class PEBPIKHFHMI;
class PPDBHKBLOHF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JEDLMDGLDEL_LMHLDAPJFKI_1_OFFSET UNITYSDK_OFFSET(0x14C234C0)
#define JEDLMDGLDEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C232D0)

inline static constexpr unsigned int JEDLMDGLDEL_TypeDefinitionIndex = 60246;

class JEDLMDGLDEL : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::HONEKIOHEBJ*>* FLEFELAOJNK; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::AKLLCKCBKGO*>* HDMFOFJOFON; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::PPDBHKBLOHF*>* EBIHIAKDGLP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::PEBPIKHFHMI*>* HJJIIFOKGEP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDLMDGLDEL__CTOR_OFFSET))(this);
	}

	::System::Int32 LMHLDAPJFKI_1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDLMDGLDEL_LMHLDAPJFKI_1_OFFSET))(this);
	}
};
