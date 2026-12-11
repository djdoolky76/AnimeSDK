#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/WebResources.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_HANDLEREQUEST_OFFSET UNITYSDK_OFFSET(0x1537E390)
#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_LOADINDEX_OFFSET UNITYSDK_OFFSET(0x1537D7C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_WRITEDATA_OFFSET UNITYSDK_OFFSET(0x1537DBC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x1537E610)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int StandaloneWebResources_TypeDefinitionIndex = 56347;

	class StandaloneWebResources : public ::ZenFulcrum::EmbeddedBrowser::WebResources
	{
	public:
		// static const ::System::String* FileHeader; // 0x0
		// static const ::System::String* DefaultPath; // 0x0
		::System::String* dataFile; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* toc; // 0x18

		::System::Void _ctor(::System::String* E63119AA25FAF30D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES__CTOR_OFFSET))(this, E63119AA25FAF30D);
		}

		::System::Void LoadIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_LOADINDEX_OFFSET))(this);
		}

		::System::Void WriteData(::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Byte>*>* F39D134FF20FFBAB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Byte>*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_WRITEDATA_OFFSET))(this, F39D134FF20FFBAB);
		}

		::System::Void HandleRequest(::System::Int32 F91819856C862CCF, ::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_HANDLEREQUEST_OFFSET))(this, F91819856C862CCF, F5A00129B31EBC0C);
		}
	};
}
