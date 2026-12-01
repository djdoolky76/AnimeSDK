#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LPHEKOCJMFA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D346470)

inline static constexpr unsigned int LPHEKOCJMFA_TypeDefinitionIndex = 75917;

class LPHEKOCJMFA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EFHDKPHEKEE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LPHEKOCJMFA_TypeDefinitionIndex)->GetStaticField(0x41880);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPHEKOCJMFA__CCTOR_OFFSET))();
	}
};
