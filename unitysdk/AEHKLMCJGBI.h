#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Foundation { template <typename T> class ObjectPool_1; }
namespace System { class String; }

#define AEHKLMCJGBI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1992A8B0)
#define AEHKLMCJGBI_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x1992AA40)
#define AEHKLMCJGBI_IDCILJNIKFK_OFFSET UNITYSDK_OFFSET(0x1992A980)
#define AEHKLMCJGBI_KIBEIKIIHCK_OFFSET UNITYSDK_OFFSET(0x1992AAF0)
#define AEHKLMCJGBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1992A810)
#define AEHKLMCJGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1992A800)

inline static constexpr unsigned int AEHKLMCJGBI_TypeDefinitionIndex = 46134;

class AEHKLMCJGBI : public ::System::Object
{
public:
	static ::Foundation::ObjectPool_1<::AEHKLMCJGBI*>** StaticGet_NNPNBMJGEOI()
	{
		return (::Foundation::ObjectPool_1<::AEHKLMCJGBI*>**)Il2CppClass::FromTypeDefinitionIndex(AEHKLMCJGBI_TypeDefinitionIndex)->GetStaticField(0x555A0);
	}
	::System::String* LKNLLKFEEIP; // 0x10
	::GFFJFFCMDGN FIOJACKOECH; // 0x18
	::System::String* ODHMONLKKFD; // 0x28
	::System::Boolean DPONILGNCAA; // 0x30
	::System::Boolean FKBHLOPNNNE; // 0x31
	::System::Boolean AGMCHBHNLLP; // 0x32
	::System::Boolean BPOOGEHOMHO; // 0x33
	::UnityEngine::Vector3 HAFILHMPANA; // 0x34
	::System::Int32 IDHKCLCPPFK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHKLMCJGBI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEHKLMCJGBI__CCTOR_OFFSET))();
	}

	static ::AEHKLMCJGBI* FCMCFAJKCED(::System::Boolean BPOOGEHOMHO)
	{
		return ((::AEHKLMCJGBI*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AEHKLMCJGBI_FCMCFAJKCED_OFFSET))(BPOOGEHOMHO);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHKLMCJGBI_HGIACFPEPKO_OFFSET))(this);
	}

	static ::AEHKLMCJGBI* KIBEIKIIHCK()
	{
		return ((::AEHKLMCJGBI*(*)())((::PBYTE)hIl2Cpp + AEHKLMCJGBI_KIBEIKIIHCK_OFFSET))();
	}

	::System::Void IDCILJNIKFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHKLMCJGBI_IDCILJNIKFK_OFFSET))(this);
	}
};
