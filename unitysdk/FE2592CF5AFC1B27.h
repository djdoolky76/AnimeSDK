#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5C9816B2A0C1341.h"
#include "unitysdk/E4A25B992F484852.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define FE2592CF5AFC1B27_A4F867F0AE665D79_OFFSET UNITYSDK_OFFSET(0x73812D0)
#define FE2592CF5AFC1B27_A90D75934349D706_OFFSET UNITYSDK_OFFSET(0x7382ED0)
#define FE2592CF5AFC1B27_AC92A9D00DA9824D_OFFSET UNITYSDK_OFFSET(0x7383880)
#define FE2592CF5AFC1B27_B6207BABE572728D_OFFSET UNITYSDK_OFFSET(0x73812C0)
#define FE2592CF5AFC1B27_B733EFF0BD85B4E4_OFFSET UNITYSDK_OFFSET(0x7383380)
#define FE2592CF5AFC1B27_BA150B8C21E1FD39_OFFSET UNITYSDK_OFFSET(0x73829B0)
#define FE2592CF5AFC1B27_EA8992C43757BECD_OFFSET UNITYSDK_OFFSET(0x7382840)
#define FE2592CF5AFC1B27__CCTOR_OFFSET UNITYSDK_OFFSET(0x7381290)
#define FE2592CF5AFC1B27__CTOR_OFFSET UNITYSDK_OFFSET(0x73812B0)

inline static constexpr unsigned int FE2592CF5AFC1B27_TypeDefinitionIndex = 37060;

class FE2592CF5AFC1B27
{
public:
	static ::FE2592CF5AFC1B27** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::FE2592CF5AFC1B27**)Il2CppClass::FromTypeDefinitionIndex(FE2592CF5AFC1B27_TypeDefinitionIndex)->GetStaticField(0xFCB8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27__CTOR_OFFSET))(this);
	}

	::System::Int32 B6207BABE572728D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27_B6207BABE572728D_OFFSET))(this);
	}

	::System::Void A4F867F0AE665D79(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262, ::UnityEngine::Vector3& E195662459BB85EA, ::A5C9816B2A0C1341& FD4CDA86898B9264)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3&, ::A5C9816B2A0C1341&))((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27_A4F867F0AE665D79_OFFSET))(this, B8025DF1FB0FB262, E195662459BB85EA, FD4CDA86898B9264);
	}

	::System::Void BA150B8C21E1FD39(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Vector3 E195662459BB85EA, ::System::Boolean AAD91E54DAF8FD06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27_BA150B8C21E1FD39_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AAD91E54DAF8FD06);
	}

	::System::Void A90D75934349D706(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Vector3& E195662459BB85EA, ::System::Boolean AC3D11E0BF43D5FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3&, ::System::Boolean))((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27_A90D75934349D706_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AC3D11E0BF43D5FE);
	}

	::System::Boolean AC92A9D00DA9824D(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::UnityEngine::Vector3 ECDDFC3D05167075, ::E4A25B992F484852& FD4CDA86898B9264)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::UnityEngine::Vector3, ::E4A25B992F484852&))((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27_AC92A9D00DA9824D_OFFSET))(this, F54CE100B945EAEA, ECDDFC3D05167075, FD4CDA86898B9264);
	}

	static ::System::Boolean B733EFF0BD85B4E4(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::System::String* BBA57A1F07D4D913, ::System::Int32& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::RepSerializeContext*, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27_B733EFF0BD85B4E4_OFFSET))(B3A520062982CAA4, BBA57A1F07D4D913, E195662459BB85EA);
	}

	static ::System::Int32 EA8992C43757BECD(::System::Single EA22924C70403BEB)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + FE2592CF5AFC1B27_EA8992C43757BECD_OFFSET))(EA22924C70403BEB);
	}
};
