#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_MONOITEMICON_KHDIGKHDKBI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153122E0)
#define MOLEMOLE_MONOITEMICON_KHDIGKHDKBI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153123B0)
#define MOLEMOLE_MONOITEMICON_KHDIGKHDKBI_INVOKE_OFFSET UNITYSDK_OFFSET(0x15311F70)
#define MOLEMOLE_MONOITEMICON_KHDIGKHDKBI__CTOR_OFFSET UNITYSDK_OFFSET(0x15311F60)

namespace MoleMole
{
	inline static constexpr unsigned int MonoItemIcon_KHDIGKHDKBI_TypeDefinitionIndex = 97127;

	class MonoItemIcon_KHDIGKHDKBI : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_KHDIGKHDKBI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke(::System::Int32 AJMDDBDLCOD, ::System::UInt64 EHPEKNJDLAF, ::System::Int32 BHFPNLEMGNA, ::System::Int32 PFBFMLPNOFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_KHDIGKHDKBI_INVOKE_OFFSET))(this, AJMDDBDLCOD, EHPEKNJDLAF, BHFPNLEMGNA, PFBFMLPNOFB);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 AJMDDBDLCOD, ::System::UInt64 EHPEKNJDLAF, ::System::Int32 BHFPNLEMGNA, ::System::Int32 PFBFMLPNOFB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_KHDIGKHDKBI_BEGININVOKE_OFFSET))(this, AJMDDBDLCOD, EHPEKNJDLAF, BHFPNLEMGNA, PFBFMLPNOFB, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOITEMICON_KHDIGKHDKBI_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
