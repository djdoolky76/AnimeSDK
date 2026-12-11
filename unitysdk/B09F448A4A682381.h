#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5C9816B2A0C1341.h"
#include "unitysdk/E4A25B992F484852.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B09F448A4A682381_A4F867F0AE665D79_OFFSET UNITYSDK_OFFSET(0x82BE7D0)
#define B09F448A4A682381_A90D75934349D706_OFFSET UNITYSDK_OFFSET(0x82BE6F0)
#define B09F448A4A682381_AC92A9D00DA9824D_OFFSET UNITYSDK_OFFSET(0x82BF0D0)
#define B09F448A4A682381_B6207BABE572728D_OFFSET UNITYSDK_OFFSET(0x82BF0C0)
#define B09F448A4A682381_BA150B8C21E1FD39_OFFSET UNITYSDK_OFFSET(0x82BE600)
#define B09F448A4A682381__CCTOR_OFFSET UNITYSDK_OFFSET(0x82BE5E0)
#define B09F448A4A682381__CTOR_OFFSET UNITYSDK_OFFSET(0x82BE5D0)

inline static constexpr unsigned int B09F448A4A682381_TypeDefinitionIndex = 28673;

class B09F448A4A682381
{
public:
	static ::B09F448A4A682381** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::B09F448A4A682381**)Il2CppClass::FromTypeDefinitionIndex(B09F448A4A682381_TypeDefinitionIndex)->GetStaticField(0x6300, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B09F448A4A682381__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B09F448A4A682381__CCTOR_OFFSET))();
	}

	::System::Void BA150B8C21E1FD39(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Vector3 E195662459BB85EA, ::System::Boolean AAD91E54DAF8FD06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + B09F448A4A682381_BA150B8C21E1FD39_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AAD91E54DAF8FD06);
	}

	::System::Void A90D75934349D706(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Vector3& E195662459BB85EA, ::System::Boolean AC3D11E0BF43D5FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3&, ::System::Boolean))((::PBYTE)hIl2Cpp + B09F448A4A682381_A90D75934349D706_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AC3D11E0BF43D5FE);
	}

	::System::Void A4F867F0AE665D79(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262, ::UnityEngine::Vector3& E195662459BB85EA, ::A5C9816B2A0C1341& FD4CDA86898B9264)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3&, ::A5C9816B2A0C1341&))((::PBYTE)hIl2Cpp + B09F448A4A682381_A4F867F0AE665D79_OFFSET))(this, B8025DF1FB0FB262, E195662459BB85EA, FD4CDA86898B9264);
	}

	::System::Int32 B6207BABE572728D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B09F448A4A682381_B6207BABE572728D_OFFSET))(this);
	}

	::System::Boolean AC92A9D00DA9824D(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::UnityEngine::Vector3 ECDDFC3D05167075, ::E4A25B992F484852& FD4CDA86898B9264)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::UnityEngine::Vector3, ::E4A25B992F484852&))((::PBYTE)hIl2Cpp + B09F448A4A682381_AC92A9D00DA9824D_OFFSET))(this, F54CE100B945EAEA, ECDDFC3D05167075, FD4CDA86898B9264);
	}
};
