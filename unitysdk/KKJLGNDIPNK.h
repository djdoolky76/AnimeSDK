#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class AOBGGHENCKJ;
class BHBKDILGNKG;
class EGIGINPJPDE;
class NGFGIMINIEN;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Texture2D; }

#define KKJLGNDIPNK_CHIGOOBJDPB_OFFSET UNITYSDK_OFFSET(0x207B1F70)
#define KKJLGNDIPNK_IBDHJBBLDJP_OFFSET UNITYSDK_OFFSET(0x207B2000)
#define KKJLGNDIPNK_ILAPJHLAPEI_OFFSET UNITYSDK_OFFSET(0x207B1EC0)
#define KKJLGNDIPNK_OLHCCAJHOBO_OFFSET UNITYSDK_OFFSET(0x207B17C0)
#define KKJLGNDIPNK_OMLFFBKBHFP_OFFSET UNITYSDK_OFFSET(0x207B1C00)
#define KKJLGNDIPNK__CCTOR_OFFSET UNITYSDK_OFFSET(0x207B17B0)

inline static constexpr unsigned int KKJLGNDIPNK_TypeDefinitionIndex = 98803;

class KKJLGNDIPNK : public ::System::Object
{
public:
	static ::System::Single* StaticGet_CAOONAHMNGL()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(KKJLGNDIPNK_TypeDefinitionIndex)->GetStaticField(0x160F0);
	}
	// static const ::System::String* PEOIJGHELNL; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKJLGNDIPNK__CCTOR_OFFSET))();
	}

	static ::System::Boolean OLHCCAJHOBO(::BHBKDILGNKG* KLFOMICBCJC, ::AOBGGHENCKJ* CPHGGFAGEED, ::System::Action* MFJDDAMMHLM, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetRequestHandle>* PHBAFFIMDAE)
	{
		return ((::System::Boolean(*)(::BHBKDILGNKG*, ::AOBGGHENCKJ*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + KKJLGNDIPNK_OLHCCAJHOBO_OFFSET))(KLFOMICBCJC, CPHGGFAGEED, MFJDDAMMHLM, PHBAFFIMDAE);
	}

	static ::UnityEngine::Texture2D* OMLFFBKBHFP(::System::Int32 KIHKABDGLLO, ::System::String* PHJBFEMGDEP, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetRequestHandle>* PHBAFFIMDAE)
	{
		return ((::UnityEngine::Texture2D*(*)(::System::Int32, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + KKJLGNDIPNK_OMLFFBKBHFP_OFFSET))(KIHKABDGLLO, PHJBFEMGDEP, PHBAFFIMDAE);
	}

	static ::System::Boolean ILAPJHLAPEI(::BHBKDILGNKG* KLFOMICBCJC, ::AOBGGHENCKJ* CPHGGFAGEED, ::System::Action* MFJDDAMMHLM, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetRequestHandle>* PHBAFFIMDAE)
	{
		return ((::System::Boolean(*)(::BHBKDILGNKG*, ::AOBGGHENCKJ*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + KKJLGNDIPNK_ILAPJHLAPEI_OFFSET))(KLFOMICBCJC, CPHGGFAGEED, MFJDDAMMHLM, PHBAFFIMDAE);
	}

	static ::System::UInt32 CHIGOOBJDPB(::EGIGINPJPDE* IFCEGJLKLEO)
	{
		return ((::System::UInt32(*)(::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + KKJLGNDIPNK_CHIGOOBJDPB_OFFSET))(IFCEGJLKLEO);
	}

	static ::NGFGIMINIEN* IBDHJBBLDJP(::EGIGINPJPDE* IFCEGJLKLEO)
	{
		return ((::NGFGIMINIEN*(*)(::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + KKJLGNDIPNK_IBDHJBBLDJP_OFFSET))(IFCEGJLKLEO);
	}
};
