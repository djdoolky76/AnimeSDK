#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFJLEOKLOOC;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define IEEPOGGOOOM___C_CAHHMJEBPJI_OFFSET UNITYSDK_OFFSET(0x1C734D30)
#define IEEPOGGOOOM___C_NNJJEBNKGEB_OFFSET UNITYSDK_OFFSET(0x1C734A70)
#define IEEPOGGOOOM___C_OHBLFGLMNPL_OFFSET UNITYSDK_OFFSET(0x1C734B50)
#define IEEPOGGOOOM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C734A20)
#define IEEPOGGOOOM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C734A60)

inline static constexpr unsigned int IEEPOGGOOOM___c_TypeDefinitionIndex = 86555;

class IEEPOGGOOOM___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__21_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IEEPOGGOOOM___c_TypeDefinitionIndex)->GetStaticField(0x48CB0);
	}
	static ::System::Comparison_1<::AFJLEOKLOOC*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::AFJLEOKLOOC*>**)Il2CppClass::FromTypeDefinitionIndex(IEEPOGGOOOM___c_TypeDefinitionIndex)->GetStaticField(0x48CB8);
	}
	static ::System::Action** StaticGet___9__25_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IEEPOGGOOOM___c_TypeDefinitionIndex)->GetStaticField(0x48CC0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IEEPOGGOOOM___c_TypeDefinitionIndex)->GetStaticField(0x48CC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEEPOGGOOOM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEPOGGOOOM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NNJJEBNKGEB(::AFJLEOKLOOC* KMNMBHBFMAD, ::AFJLEOKLOOC* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::AFJLEOKLOOC*, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + IEEPOGGOOOM___C_NNJJEBNKGEB_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Void OHBLFGLMNPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEPOGGOOOM___C_OHBLFGLMNPL_OFFSET))(this);
	}

	::System::Void CAHHMJEBPJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEPOGGOOOM___C_CAHHMJEBPJI_OFFSET))(this);
	}
};
