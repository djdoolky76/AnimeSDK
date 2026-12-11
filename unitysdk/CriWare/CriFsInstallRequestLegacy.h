#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriFsInstallRequest.h"

namespace CriWare { class CriFsBinder; }
namespace CriWare { class CriFsInstaller; }
namespace CriWare { class CriFsRequest_DoneDelegate; }
namespace System { class String; }

#define CRIWARE_CRIFSINSTALLREQUESTLEGACY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD903DF0)
#define CRIWARE_CRIFSINSTALLREQUESTLEGACY_STOP_OFFSET UNITYSDK_OFFSET(0xD903E40)
#define CRIWARE_CRIFSINSTALLREQUESTLEGACY_UPDATE_OFFSET UNITYSDK_OFFSET(0xD903F40)
#define CRIWARE_CRIFSINSTALLREQUESTLEGACY__CTOR_OFFSET UNITYSDK_OFFSET(0xD904220)

namespace CriWare
{
	inline static constexpr unsigned int CriFsInstallRequestLegacy_TypeDefinitionIndex = 57287;

	class CriFsInstallRequestLegacy : public ::CriWare::CriFsInstallRequest
	{
	public:
		::CriWare::CriFsInstaller* installer; // 0x50

		::System::Void _ctor(::CriWare::CriFsBinder* AC25C3EF8667E54E, ::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A, ::CriWare::CriFsRequest_DoneDelegate* F35BCD8A6EA401DF, ::System::Int32 AFBF65DE2F2CBD9A)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest_DoneDelegate*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLREQUESTLEGACY__CTOR_OFFSET))(this, AC25C3EF8667E54E, A35A3021FB77E780, F2B9A4F5BCC2360A, F35BCD8A6EA401DF, AFBF65DE2F2CBD9A);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLREQUESTLEGACY_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLREQUESTLEGACY_STOP_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLREQUESTLEGACY_UPDATE_OFFSET))(this);
		}
	};
}
