#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ClothPreview;
namespace System { template <typename T> class Action_1; }

#define CLOTHPREVIEWUTIL_F62551C22EC6AA61_B93CA5C109C7BFB7_OFFSET UNITYSDK_OFFSET(0xAF39460)
#define CLOTHPREVIEWUTIL_F62551C22EC6AA61__CTOR_OFFSET UNITYSDK_OFFSET(0xAF388F0)

inline static constexpr unsigned int ClothPreviewUtil_F62551C22EC6AA61_TypeDefinitionIndex = 766;

class ClothPreviewUtil_F62551C22EC6AA61 : public ::System::Object
{
public:
	::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C; // 0x10
	::ClothPreview* E6DBFDA41E46C06A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_F62551C22EC6AA61__CTOR_OFFSET))(this);
	}

	::System::Void B93CA5C109C7BFB7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_F62551C22EC6AA61_B93CA5C109C7BFB7_OFFSET))(this);
	}
};
