#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEKCLPDBAGC.h"
#include "unitysdk/System/Object.h"

class FCLBJEMOCFP;
class IFDJMIIAAGL;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IJFIPDJHNIE_DJADGIALPFM_OFFSET UNITYSDK_OFFSET(0x169AAFB0)
#define IJFIPDJHNIE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x169AADA0)
#define IJFIPDJHNIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x169AAD00)

inline static constexpr unsigned int IJFIPDJHNIE_TypeDefinitionIndex = 70583;

class IJFIPDJHNIE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::HEKCLPDBAGC, ::IFDJMIIAAGL*>** StaticGet_PABBOIHPDMO()
	{
		return (::System::Collections::Generic::Dictionary_2<::HEKCLPDBAGC, ::IFDJMIIAAGL*>**)Il2CppClass::FromTypeDefinitionIndex(IJFIPDJHNIE_TypeDefinitionIndex)->GetStaticField(0x51D90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJFIPDJHNIE__CCTOR_OFFSET))();
	}

	static ::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJFIPDJHNIE_KBMCCJFGBFI_OFFSET))();
	}

	static ::System::Void DJADGIALPFM(::FCLBJEMOCFP* PHHDCIKMJBO, ::System::Int32 PNFMLANMAFM)
	{
		return ((::System::Void(*)(::FCLBJEMOCFP*, ::System::Int32))((::PBYTE)hIl2Cpp + IJFIPDJHNIE_DJADGIALPFM_OFFSET))(PHHDCIKMJBO, PNFMLANMAFM);
	}
};
