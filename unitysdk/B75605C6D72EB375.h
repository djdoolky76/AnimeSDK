#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo { class LuaManager; }

#define B75605C6D72EB375_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA3A270)
#define B75605C6D72EB375_BE28B17B85B5DAA9_OFFSET UNITYSDK_OFFSET(0xAA39F10)
#define B75605C6D72EB375_F5556C842D2968D3_OFFSET UNITYSDK_OFFSET(0xAA3A090)

inline static constexpr unsigned int B75605C6D72EB375_TypeDefinitionIndex = 3809;

class B75605C6D72EB375 : public ::System::Object
{
public:
	static ::miHoYo::LuaManager* BE28B17B85B5DAA9()
	{
		return ((::miHoYo::LuaManager*(*)())((::PBYTE)hIl2Cpp + B75605C6D72EB375_BE28B17B85B5DAA9_OFFSET))();
	}

	static ::System::Object* F5556C842D2968D3(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Object*(*)(::System::String*))((::PBYTE)hIl2Cpp + B75605C6D72EB375_F5556C842D2968D3_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::String* A7534EF53CEEEB06(::System::String* AE8ABB20A0268B7C)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + B75605C6D72EB375_A7534EF53CEEEB06_OFFSET))(AE8ABB20A0268B7C);
	}
};
