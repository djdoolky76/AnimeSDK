#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODEEJJDDOJA_AHDFEMOKHAG_ELBFEAALPLO_OFFSET UNITYSDK_OFFSET(0x149F3BA0)
#define ODEEJJDDOJA_AHDFEMOKHAG__CTOR_OFFSET UNITYSDK_OFFSET(0x149F3B90)

inline static constexpr unsigned int ODEEJJDDOJA_AHDFEMOKHAG_TypeDefinitionIndex = 82287;

class ODEEJJDDOJA_AHDFEMOKHAG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FIJEDEPHFIM; // 0x10
	::System::Action_1<::System::Collections::Generic::List_1<::System::Int32>*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEJJDDOJA_AHDFEMOKHAG__CTOR_OFFSET))(this);
	}

	::System::Void ELBFEAALPLO(::System::Collections::Generic::List_1<::Foundation::AssetPath>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + ODEEJJDDOJA_AHDFEMOKHAG_ELBFEAALPLO_OFFSET))(this, EFLDMFCPIEJ);
	}
};
