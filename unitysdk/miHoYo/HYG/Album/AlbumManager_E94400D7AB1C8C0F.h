#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UploadImageHashReportRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F_A4D46C17328074F0_OFFSET UNITYSDK_OFFSET(0xC0776D0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F_ADF036DC73BF232D_OFFSET UNITYSDK_OFFSET(0xC077630)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F_E64998794CFAD6DD_OFFSET UNITYSDK_OFFSET(0xC077710)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F_E98730D87937AB33_OFFSET UNITYSDK_OFFSET(0xC077680)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC077600)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC077620)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E94400D7AB1C8C0F_TypeDefinitionIndex = 11358;

	class AlbumManager_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet_A1D71C7AFAA9361E()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AlbumManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEBA0, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Album::AlbumPhoto*>** StaticGet_B28018D04FDAC367()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Album::AlbumPhoto*>**)Il2CppClass::FromTypeDefinitionIndex(AlbumManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEBA8, 2);
		}
		static ::miHoYo::HYG::Album::AlbumManager_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Album::AlbumManager_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AlbumManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEBB0, 2);
		}
		static ::System::Action_1<::Proto::UploadImageHashReportRsp*>** StaticGet_B8EE2FC7ADB41A9B()
		{
			return (::System::Action_1<::Proto::UploadImageHashReportRsp*>**)Il2CppClass::FromTypeDefinitionIndex(AlbumManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEBB8, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet_E622CA4D3C865D0A()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AlbumManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEBC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean ADF036DC73BF232D(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F_ADF036DC73BF232D_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Boolean E98730D87937AB33(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F_E98730D87937AB33_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Int32 A4D46C17328074F0(::miHoYo::HYG::Album::AlbumPhoto* BF834F5665C88EA2, ::miHoYo::HYG::Album::AlbumPhoto* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Album::AlbumPhoto*, ::miHoYo::HYG::Album::AlbumPhoto*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F_A4D46C17328074F0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void E64998794CFAD6DD(::Proto::UploadImageHashReportRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashReportRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E94400D7AB1C8C0F_E64998794CFAD6DD_OFFSET))(this, B211F7802949BF11);
		}
	};
}
