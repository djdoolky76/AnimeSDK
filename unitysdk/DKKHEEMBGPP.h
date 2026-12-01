#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJJCONBOEJH;
class DPJFLEGMLEG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class SpriteRenderer; }

#define DKKHEEMBGPP_AOEOCPFHDGE_OFFSET UNITYSDK_OFFSET(0x1766C0A0)
#define DKKHEEMBGPP_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1766B8B0)
#define DKKHEEMBGPP_FFIFDIMCJLB_OFFSET UNITYSDK_OFFSET(0x1766B530)
#define DKKHEEMBGPP_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x1766B4C0)
#define DKKHEEMBGPP_JFLKIKOPIAD_OFFSET UNITYSDK_OFFSET(0x1766AFF0)
#define DKKHEEMBGPP_KBMCCJFGBFI_1_OFFSET UNITYSDK_OFFSET(0x1766BA60)
#define DKKHEEMBGPP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1766B9E0)
#define DKKHEEMBGPP_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1766BCC0)
#define DKKHEEMBGPP_MPCFDCPDPNB_OFFSET UNITYSDK_OFFSET(0x1766C2F0)
#define DKKHEEMBGPP_PEDPPCNKAKB_OFFSET UNITYSDK_OFFSET(0x1766BDB0)
#define DKKHEEMBGPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1766AFE0)

inline static constexpr unsigned int DKKHEEMBGPP_TypeDefinitionIndex = 86407;

class DKKHEEMBGPP : public ::System::Object
{
public:
	::UnityEngine::SpriteRenderer* NLCEHAHDCKH; // 0x10
	::UnityEngine::GameObject* CKDKKCIAMAD; // 0x18
	::System::String* CIBLILHENNB; // 0x20
	::UnityEngine::MaterialPropertyBlock* DKHNKIMKFGO; // 0x28
	::System::Collections::Generic::Queue_1<::System::String*>* LCPACGGOOMD; // 0x30
	::DPJFLEGMLEG* LECIIBBOKIA; // 0x38
	::System::Boolean GBJALINLAIB; // 0x40
	::System::Boolean CHADMPPJBFL; // 0x41
	::System::Boolean FGLJFIOAPCG; // 0x42

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKHEEMBGPP__CTOR_OFFSET))(this);
	}

	::System::Void JFLKIKOPIAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_JFLKIKOPIAD_OFFSET))(this);
	}

	::System::Void IFKLAMPDINK(::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_IFKLAMPDINK_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void FFIFDIMCJLB(::System::String* OMBIABHBHEG, ::System::Boolean FMMJHAGJJMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_FFIFDIMCJLB_OFFSET))(this, OMBIABHBHEG, FMMJHAGJJMH);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::SpriteRenderer* FCJLLLOAHFO, ::CJJCONBOEJH* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::SpriteRenderer*, ::CJJCONBOEJH*))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_KBMCCJFGBFI_OFFSET))(this, FCJLLLOAHFO, KJHCACIPENN);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void PEDPPCNKAKB(::System::Collections::Generic::IList_1<::System::String*>* NKBGGJKIJKE, ::System::Boolean INFFHBKDNJP, ::System::Boolean FMMJHAGJJMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::String*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_PEDPPCNKAKB_OFFSET))(this, NKBGGJKIJKE, INFFHBKDNJP, FMMJHAGJJMH);
	}

	::System::Void MPCFDCPDPNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_MPCFDCPDPNB_OFFSET))(this);
	}

	::System::Void AOEOCPFHDGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_AOEOCPFHDGE_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI_1(::UnityEngine::GameObject* MCJMIHBEIPI, ::UnityEngine::SpriteRenderer* FCJLLLOAHFO, ::CJJCONBOEJH* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::SpriteRenderer*, ::CJJCONBOEJH*))((::PBYTE)hIl2Cpp + DKKHEEMBGPP_KBMCCJFGBFI_1_OFFSET))(this, MCJMIHBEIPI, FCJLLLOAHFO, KJHCACIPENN);
	}
};
