#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHBJBALOCAD;
class OPDDEOFCFND;

#define JMAPDNJDPCN_HBJPIDEINFK_OFFSET UNITYSDK_OFFSET(0x21797D30)
#define JMAPDNJDPCN_NPLFHPKGMJK_OFFSET UNITYSDK_OFFSET(0x21797C80)
#define JMAPDNJDPCN__CCTOR_OFFSET UNITYSDK_OFFSET(0x21797C10)

inline static constexpr unsigned int JMAPDNJDPCN_TypeDefinitionIndex = 18759;

class JMAPDNJDPCN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Byte>** StaticGet_ECLMLJBIBCL()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(JMAPDNJDPCN_TypeDefinitionIndex)->GetStaticField(0x8700);
	}
	static ::OPDDEOFCFND** StaticGet_KOGICKELNLP()
	{
		return (::OPDDEOFCFND**)Il2CppClass::FromTypeDefinitionIndex(JMAPDNJDPCN_TypeDefinitionIndex)->GetStaticField(0x8708);
	}
	static ::Il2CppArray<::System::Byte>** StaticGet_LFHLPOJIMGI()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(JMAPDNJDPCN_TypeDefinitionIndex)->GetStaticField(0x8710);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMAPDNJDPCN__CCTOR_OFFSET))();
	}

	static ::System::Void NPLFHPKGMJK(::LHBJBALOCAD* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + JMAPDNJDPCN_NPLFHPKGMJK_OFFSET))(BCEPDKEODDN);
	}

	static ::System::Void HBJPIDEINFK(::LHBJBALOCAD* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + JMAPDNJDPCN_HBJPIDEINFK_OFFSET))(BCEPDKEODDN);
	}
};
