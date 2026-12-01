#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LAKHOHFOLNF_GNEEECNBIPA___C_PCHJEODLHBP_OFFSET UNITYSDK_OFFSET(0x1A705A50)
#define LAKHOHFOLNF_GNEEECNBIPA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A705A00)
#define LAKHOHFOLNF_GNEEECNBIPA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A705A40)

inline static constexpr unsigned int LAKHOHFOLNF_GNEEECNBIPA___c_TypeDefinitionIndex = 85604;

class LAKHOHFOLNF_GNEEECNBIPA___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Int32>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LAKHOHFOLNF_GNEEECNBIPA___c_TypeDefinitionIndex)->GetStaticField(0x46CA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LAKHOHFOLNF_GNEEECNBIPA___c_TypeDefinitionIndex)->GetStaticField(0x46CA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAKHOHFOLNF_GNEEECNBIPA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKHOHFOLNF_GNEEECNBIPA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PCHJEODLHBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAKHOHFOLNF_GNEEECNBIPA___C_PCHJEODLHBP_OFFSET))(this);
	}
};
