#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define IMEKFPDGMKP_AAPPKKCLAIJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14D6F650)
#define IMEKFPDGMKP_AAPPKKCLAIJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14D6F6E0)
#define IMEKFPDGMKP_AAPPKKCLAIJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x14D6F330)
#define IMEKFPDGMKP_AAPPKKCLAIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D6F320)

inline static constexpr unsigned int IMEKFPDGMKP_AAPPKKCLAIJ_TypeDefinitionIndex = 95987;

class IMEKFPDGMKP_AAPPKKCLAIJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_AAPPKKCLAIJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::System::Int32 AECLNDLHFMA, ::System::Int32 GHENBNJDMBM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_AAPPKKCLAIJ_INVOKE_OFFSET))(this, AECLNDLHFMA, GHENBNJDMBM);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 AECLNDLHFMA, ::System::Int32 GHENBNJDMBM, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_AAPPKKCLAIJ_BEGININVOKE_OFFSET))(this, AECLNDLHFMA, GHENBNJDMBM, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_AAPPKKCLAIJ_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
