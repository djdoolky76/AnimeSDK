#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define AD131BFE394A047C_A1C723BAE993E0E2_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA827120)
#define AD131BFE394A047C_A1C723BAE993E0E2_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA827190)
#define AD131BFE394A047C_A1C723BAE993E0E2_INVOKE_OFFSET UNITYSDK_OFFSET(0xA827110)
#define AD131BFE394A047C_A1C723BAE993E0E2__CTOR_OFFSET UNITYSDK_OFFSET(0xA8270A0)

inline static constexpr unsigned int AD131BFE394A047C_A1C723BAE993E0E2_TypeDefinitionIndex = 3142;

class AD131BFE394A047C_A1C723BAE993E0E2 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AD131BFE394A047C_A1C723BAE993E0E2__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Dyeing::HairAssetData*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*&))((::PBYTE)hIl2Cpp + AD131BFE394A047C_A1C723BAE993E0E2_INVOKE_OFFSET))(this, A798D77589A1327C, AB86B43DFE29D347);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Dyeing::HairAssetData*& AB86B43DFE29D347, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AD131BFE394A047C_A1C723BAE993E0E2_BEGININVOKE_OFFSET))(this, A798D77589A1327C, AB86B43DFE29D347, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::miHoYo::HYG::Dyeing::HairAssetData*& AB86B43DFE29D347, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::HairAssetData*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AD131BFE394A047C_A1C723BAE993E0E2_ENDINVOKE_OFFSET))(this, AB86B43DFE29D347, EA4F97DD668BF1E6);
	}
};
