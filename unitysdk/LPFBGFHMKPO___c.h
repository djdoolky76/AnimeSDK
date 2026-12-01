#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LPFBGFHMKPO_IFEKFJGBOCE.h"

class AMNGOFDFJPM;

#define LPFBGFHMKPO___C_EBAEMHBIJLP_OFFSET UNITYSDK_OFFSET(0x13F67190)
#define LPFBGFHMKPO___C_EJHKBGIEHHH_OFFSET UNITYSDK_OFFSET(0x13F66FE0)
#define LPFBGFHMKPO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F66F90)
#define LPFBGFHMKPO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13F66FD0)

inline static constexpr unsigned int LPFBGFHMKPO___c_TypeDefinitionIndex = 53519;

class LPFBGFHMKPO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO___c_TypeDefinitionIndex)->GetStaticField(0x533E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPFBGFHMKPO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EJHKBGIEHHH(::LPFBGFHMKPO_IFEKFJGBOCE CLNKAKKJGIA, ::LPFBGFHMKPO_IFEKFJGBOCE NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::LPFBGFHMKPO_IFEKFJGBOCE, ::LPFBGFHMKPO_IFEKFJGBOCE))((::PBYTE)hIl2Cpp + LPFBGFHMKPO___C_EJHKBGIEHHH_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 EBAEMHBIJLP(::AMNGOFDFJPM* CLNKAKKJGIA, ::AMNGOFDFJPM* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::AMNGOFDFJPM*, ::AMNGOFDFJPM*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO___C_EBAEMHBIJLP_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
