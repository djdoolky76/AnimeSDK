#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_AND_OFFSET UNITYSDK_OFFSET(0xCA6D8A0)
#define MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_EQUAL_OFFSET UNITYSDK_OFFSET(0xCA6D890)
#define MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_MAKELITERAL_OFFSET UNITYSDK_OFFSET(0xCA6D860)
#define MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_NOTEQUAL_OFFSET UNITYSDK_OFFSET(0xCA6D870)
#define MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_NOT_OFFSET UNITYSDK_OFFSET(0xCA6D8C0)
#define MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_OR_OFFSET UNITYSDK_OFFSET(0xCA6D880)
#define MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_XOR_OFFSET UNITYSDK_OFFSET(0xCA6D8B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BooleanLibrary_TypeDefinitionIndex = 1529;

	class BooleanLibrary : public ::System::Object
	{
	public:
		static ::System::Boolean MakeLiteral(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_MAKELITERAL_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean NotEqual(::System::Boolean BF834F5665C88EA2, ::System::Boolean E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_NOTEQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean Or(::System::Boolean BF834F5665C88EA2, ::System::Boolean E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_OR_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean Equal(::System::Boolean BF834F5665C88EA2, ::System::Boolean E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_EQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean And(::System::Boolean BF834F5665C88EA2, ::System::Boolean E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_AND_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean Xor(::System::Boolean BF834F5665C88EA2, ::System::Boolean E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_XOR_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean Not(::System::Boolean BF834F5665C88EA2)
		{
			return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BOOLEANLIBRARY_NOT_OFFSET))(BF834F5665C88EA2);
		}
	};
}
