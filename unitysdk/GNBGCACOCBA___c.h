#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBEIKDJHIMN;
class NBFIHADPPIA;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define GNBGCACOCBA___C_BEMCAKCIHLJ_OFFSET UNITYSDK_OFFSET(0x11727CA0)
#define GNBGCACOCBA___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x11727E20)
#define GNBGCACOCBA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11727C50)
#define GNBGCACOCBA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11727C90)

inline static constexpr unsigned int GNBGCACOCBA___c_TypeDefinitionIndex = 42522;

class GNBGCACOCBA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GNBGCACOCBA___c_TypeDefinitionIndex)->GetStaticField(0x43D30);
	}
	static ::System::Action_1<::IBEIKDJHIMN*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::IBEIKDJHIMN*>**)Il2CppClass::FromTypeDefinitionIndex(GNBGCACOCBA___c_TypeDefinitionIndex)->GetStaticField(0x43D38);
	}
	static ::System::Comparison_1<::NBFIHADPPIA*>** StaticGet___9__4_0()
	{
		return (::System::Comparison_1<::NBFIHADPPIA*>**)Il2CppClass::FromTypeDefinitionIndex(GNBGCACOCBA___c_TypeDefinitionIndex)->GetStaticField(0x43D40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNBGCACOCBA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBGCACOCBA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BEMCAKCIHLJ(::NBFIHADPPIA* PCFDCCAFEGO, ::NBFIHADPPIA* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::NBFIHADPPIA*, ::NBFIHADPPIA*))((::PBYTE)hIl2Cpp + GNBGCACOCBA___C_BEMCAKCIHLJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void KFMMDMOFKGK(::IBEIKDJHIMN* AAODPFIBFEL)
	{
		return ((::System::Void(*)(::PVOID, ::IBEIKDJHIMN*))((::PBYTE)hIl2Cpp + GNBGCACOCBA___C_KFMMDMOFKGK_OFFSET))(this, AAODPFIBFEL);
	}
};
