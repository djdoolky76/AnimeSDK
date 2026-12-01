#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IOAOEMHNLOH;
namespace System { template <typename T> class Comparison_1; }

#define BALBJONBMLL___C_NOBBGGDGKFN_OFFSET UNITYSDK_OFFSET(0x179E5AF0)
#define BALBJONBMLL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179E5AA0)
#define BALBJONBMLL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179E5AE0)

inline static constexpr unsigned int BALBJONBMLL___c_TypeDefinitionIndex = 96277;

class BALBJONBMLL___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::IOAOEMHNLOH*>** StaticGet___9__1_0()
	{
		return (::System::Comparison_1<::IOAOEMHNLOH*>**)Il2CppClass::FromTypeDefinitionIndex(BALBJONBMLL___c_TypeDefinitionIndex)->GetStaticField(0x39610);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BALBJONBMLL___c_TypeDefinitionIndex)->GetStaticField(0x39618);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BALBJONBMLL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBJONBMLL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NOBBGGDGKFN(::IOAOEMHNLOH* GOGJODBCPHH, ::IOAOEMHNLOH* LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::IOAOEMHNLOH*, ::IOAOEMHNLOH*))((::PBYTE)hIl2Cpp + BALBJONBMLL___C_NOBBGGDGKFN_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
