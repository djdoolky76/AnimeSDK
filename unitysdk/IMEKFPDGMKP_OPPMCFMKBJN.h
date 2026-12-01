#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define IMEKFPDGMKP_OPPMCFMKBJN_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14BE9EB0)
#define IMEKFPDGMKP_OPPMCFMKBJN_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14BE9F60)
#define IMEKFPDGMKP_OPPMCFMKBJN_INVOKE_OFFSET UNITYSDK_OFFSET(0x14BE9B80)
#define IMEKFPDGMKP_OPPMCFMKBJN__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE9B70)

inline static constexpr unsigned int IMEKFPDGMKP_OPPMCFMKBJN_TypeDefinitionIndex = 95986;

class IMEKFPDGMKP_OPPMCFMKBJN : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_OPPMCFMKBJN__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::System::Int32 AECLNDLHFMA, ::System::Int32 GHENBNJDMBM, ::System::Boolean BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_OPPMCFMKBJN_INVOKE_OFFSET))(this, AECLNDLHFMA, GHENBNJDMBM, BNAKFKHPKDO);
	}

	::System::IAsyncResult* BeginInvoke(::System::Int32 AECLNDLHFMA, ::System::Int32 GHENBNJDMBM, ::System::Boolean BNAKFKHPKDO, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_OPPMCFMKBJN_BEGININVOKE_OFFSET))(this, AECLNDLHFMA, GHENBNJDMBM, BNAKFKHPKDO, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + IMEKFPDGMKP_OPPMCFMKBJN_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
