#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IDictionary; }
namespace System::Collections { class IEnumerable; }

#define EEFADDDF03B3F694_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x13CC18A0)
#define EEFADDDF03B3F694_A49F1A9617265B8C_OFFSET UNITYSDK_OFFSET(0x13CC2BF0)
#define EEFADDDF03B3F694_AB8E30AFD6DEE74A_OFFSET UNITYSDK_OFFSET(0x13CC22B0)
#define EEFADDDF03B3F694_B8C4D3C830440284_OFFSET UNITYSDK_OFFSET(0x13CC2120)
#define EEFADDDF03B3F694_BC7173C3C963874B_OFFSET UNITYSDK_OFFSET(0x13CC2830)

inline static constexpr unsigned int EEFADDDF03B3F694_TypeDefinitionIndex = 60790;

class EEFADDDF03B3F694 : public ::System::Object
{
public:
	static ::System::String* A3B2AC290CF6DAFE(::System::Object* E195662459BB85EA)
	{
		return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + EEFADDDF03B3F694_A3B2AC290CF6DAFE_OFFSET))(E195662459BB85EA);
	}

	static ::System::String* AB8E30AFD6DEE74A(::System::Collections::IDictionary* BFC417C0173F5AE6)
	{
		return ((::System::String*(*)(::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + EEFADDDF03B3F694_AB8E30AFD6DEE74A_OFFSET))(BFC417C0173F5AE6);
	}

	static ::System::Boolean A49F1A9617265B8C(::System::String* A3B65E9A968711A7, ::System::String* FE5D6D8D5CCC90EE)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EEFADDDF03B3F694_A49F1A9617265B8C_OFFSET))(A3B65E9A968711A7, FE5D6D8D5CCC90EE);
	}

	static ::System::String* BC7173C3C963874B(::System::Collections::IEnumerable* F60F1C74D84CFDD6)
	{
		return ((::System::String*(*)(::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + EEFADDDF03B3F694_BC7173C3C963874B_OFFSET))(F60F1C74D84CFDD6);
	}

	static ::System::String* B8C4D3C830440284(::Il2CppArray<::System::Single>* E02CBBC1895E1CA8)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + EEFADDDF03B3F694_B8C4D3C830440284_OFFSET))(E02CBBC1895E1CA8);
	}
};
