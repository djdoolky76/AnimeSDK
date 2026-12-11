#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OptionItem;
namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PROTO_ITEMEXTENSIONS_GETITEMOPTIONS_OFFSET UNITYSDK_OFFSET(0x8C10960)

namespace Proto
{
	inline static constexpr unsigned int ItemExtensions_TypeDefinitionIndex = 2047;

	class ItemExtensions : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::OptionItem*>* GetItemOptions(::Proto::Item* BFADF3D8BE4A3DE6, ::System::UInt32 E3C777D3F8522A0D)
		{
			return ((::System::Collections::Generic::List_1<::OptionItem*>*(*)(::Proto::Item*, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMEXTENSIONS_GETITEMOPTIONS_OFFSET))(BFADF3D8BE4A3DE6, E3C777D3F8522A0D);
		}
	};
}
