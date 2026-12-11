#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class ICollection; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections { class IList; }

#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM_CREATEARRAYLIST_1_OFFSET UNITYSDK_OFFSET(0xD5DE100)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM_CREATEARRAYLIST_2_OFFSET UNITYSDK_OFFSET(0xD5DF190)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM_CREATEARRAYLIST_3_OFFSET UNITYSDK_OFFSET(0xD5DF220)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM_CREATEARRAYLIST_OFFSET UNITYSDK_OFFSET(0xD5DEDF0)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DEDE0)

namespace ThirdParty::BouncyCastle::Utilities
{
	inline static constexpr unsigned int Platform_TypeDefinitionIndex = 41231;

	class Platform : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM__CTOR_OFFSET))(this);
		}

		static ::System::Collections::IList* CreateArrayList(::System::Collections::IEnumerable* B904F4E04F1C3620)
		{
			return ((::System::Collections::IList*(*)(::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM_CREATEARRAYLIST_OFFSET))(B904F4E04F1C3620);
		}

		static ::System::Collections::IList* CreateArrayList_1(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Collections::IList*(*)(::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM_CREATEARRAYLIST_1_OFFSET))(FA172B34FBD2D791);
		}

		static ::System::Collections::IList* CreateArrayList_2()
		{
			return ((::System::Collections::IList*(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM_CREATEARRAYLIST_2_OFFSET))();
		}

		static ::System::Collections::IList* CreateArrayList_3(::System::Collections::ICollection* B904F4E04F1C3620)
		{
			return ((::System::Collections::IList*(*)(::System::Collections::ICollection*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_PLATFORM_CREATEARRAYLIST_3_OFFSET))(B904F4E04F1C3620);
		}
	};
}
