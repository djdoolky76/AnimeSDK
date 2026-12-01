#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENGIHJAPLFE;
namespace System { template <typename T> class Predicate_1; }

#define PBAJAFPPBLN___C_FGCJBKCOOPM_OFFSET UNITYSDK_OFFSET(0x14A72120)
#define PBAJAFPPBLN___C_OBJCGFHHCMJ_OFFSET UNITYSDK_OFFSET(0x14A72140)
#define PBAJAFPPBLN___C_ODMLCJMKHPJ_OFFSET UNITYSDK_OFFSET(0x14A72100)
#define PBAJAFPPBLN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A720B0)
#define PBAJAFPPBLN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A720F0)

inline static constexpr unsigned int PBAJAFPPBLN___c_TypeDefinitionIndex = 81021;

class PBAJAFPPBLN___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::ENGIHJAPLFE*>** StaticGet___9__8_2()
	{
		return (::System::Predicate_1<::ENGIHJAPLFE*>**)Il2CppClass::FromTypeDefinitionIndex(PBAJAFPPBLN___c_TypeDefinitionIndex)->GetStaticField(0x4A3F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PBAJAFPPBLN___c_TypeDefinitionIndex)->GetStaticField(0x4A3F8);
	}
	static ::System::Predicate_1<::ENGIHJAPLFE*>** StaticGet___9__8_0()
	{
		return (::System::Predicate_1<::ENGIHJAPLFE*>**)Il2CppClass::FromTypeDefinitionIndex(PBAJAFPPBLN___c_TypeDefinitionIndex)->GetStaticField(0x4A400);
	}
	static ::System::Predicate_1<::ENGIHJAPLFE*>** StaticGet___9__8_1()
	{
		return (::System::Predicate_1<::ENGIHJAPLFE*>**)Il2CppClass::FromTypeDefinitionIndex(PBAJAFPPBLN___c_TypeDefinitionIndex)->GetStaticField(0x4A408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBAJAFPPBLN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAJAFPPBLN___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ODMLCJMKHPJ(::ENGIHJAPLFE* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENGIHJAPLFE*))((::PBYTE)hIl2Cpp + PBAJAFPPBLN___C_ODMLCJMKHPJ_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Boolean FGCJBKCOOPM(::ENGIHJAPLFE* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENGIHJAPLFE*))((::PBYTE)hIl2Cpp + PBAJAFPPBLN___C_FGCJBKCOOPM_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Boolean OBJCGFHHCMJ(::ENGIHJAPLFE* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENGIHJAPLFE*))((::PBYTE)hIl2Cpp + PBAJAFPPBLN___C_OBJCGFHHCMJ_OFFSET))(this, FMFNCMCILOL);
	}
};
