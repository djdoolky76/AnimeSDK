#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/SearchOption.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Transfer::Internal { class UploadDirectoryCommand; }
namespace System { class String; }

#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD77C090)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND___C__DISPLAYCLASS16_0__GETFILES_B__0_OFFSET UNITYSDK_OFFSET(0xD77C920)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int UploadDirectoryCommand___c__DisplayClass16_0_TypeDefinitionIndex = 53642;

	class UploadDirectoryCommand___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::System::String* searchPattern; // 0x10
		::Amazon::S3::Transfer::Internal::UploadDirectoryCommand* __4__this; // 0x18
		::System::String* path; // 0x20
		::System::IO::SearchOption searchOption; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* _GetFiles_b__0()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND___C__DISPLAYCLASS16_0__GETFILES_B__0_OFFSET))(this);
		}
	};
}
