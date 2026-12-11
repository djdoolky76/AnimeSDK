#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F8B07CCC2FB42F93_B4198B8FA04800CF_AA1E26B356960B18__CTOR_OFFSET UNITYSDK_OFFSET(0x8709200)

inline static constexpr unsigned int F8B07CCC2FB42F93_B4198B8FA04800CF_AA1E26B356960B18_TypeDefinitionIndex = 19087;

class F8B07CCC2FB42F93_B4198B8FA04800CF_AA1E26B356960B18 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* AF4E95753045A63C; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Action_1<::System::Boolean>*>*>* E3B770C8D5F81444; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* B5DA14237333AB80; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* FA9B914F39B52DEE; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* F0ACB670D667813D; // 0x30
	::System::Collections::Generic::HashSet_1<::System::UInt32>* AE1DB24CD5CA63F7; // 0x38
	::System::Int32 FC595C10943D5CBB; // 0x40
	::System::Int32 EAAF17F6E45E5544; // 0x44
	::System::UInt32 F84BEE2C82F5C0E3; // 0x48
	::System::Int32 A766ED716A6C9742; // 0x4C
	::System::Single F8FEE588C2C7F8EE; // 0x50
	::System::UInt32 F7A12EB8D9C06D99; // 0x54
	::System::Boolean E9CA27D65C5AAC72; // 0x58
	::System::Boolean F2A25AF636EAD49C; // 0x59

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_B4198B8FA04800CF_AA1E26B356960B18__CTOR_OFFSET))(this);
	}
};
