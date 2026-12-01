#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UITEXTLINK_OHMLDIFCCCI__CTOR_OFFSET UNITYSDK_OFFSET(0x187511E0)

namespace MoleMole
{
	inline static constexpr unsigned int UITextLink_OHMLDIFCCCI_TypeDefinitionIndex = 90409;

	class UITextLink_OHMLDIFCCCI : public ::System::Object
	{
	public:
		::System::String* NEMKIJAJPDC; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rect>* LPNIAODNCFO; // 0x18
		::System::Int32 MPDHKFNFPLD; // 0x20
		::System::Int32 LJGLALMCABP; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTLINK_OHMLDIFCCCI__CTOR_OFFSET))(this);
		}
	};
}
