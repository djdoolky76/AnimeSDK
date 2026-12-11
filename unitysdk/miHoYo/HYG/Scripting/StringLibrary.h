#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_APPEND_OFFSET UNITYSDK_OFFSET(0xC979E20)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_CONTAINS_OFFSET UNITYSDK_OFFSET(0xC979E70)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_EQUAL_OFFSET UNITYSDK_OFFSET(0xC979EC0)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0xC979E50)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_NOTEQUAL_OFFSET UNITYSDK_OFFSET(0xC979E30)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_SELECT_OFFSET UNITYSDK_OFFSET(0xC979ED0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int StringLibrary_TypeDefinitionIndex = 15045;

	class StringLibrary : public ::System::Object
	{
	public:
		static ::System::String* Append(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_APPEND_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean NotEqual(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_NOTEQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean IsNullOrEmpty(::System::String* BF834F5665C88EA2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_ISNULLOREMPTY_OFFSET))(BF834F5665C88EA2);
		}

		static ::System::Boolean Contains(::System::String* EAFB87A6D9285589, ::System::String* A680ED80AA419235, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_CONTAINS_OFFSET))(EAFB87A6D9285589, A680ED80AA419235, AB4F8487C7E67063);
		}

		static ::System::Boolean Equal(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_EQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::String* Select(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0, ::System::Boolean AB9F44252F946B09)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARY_SELECT_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, AB9F44252F946B09);
		}
	};
}
