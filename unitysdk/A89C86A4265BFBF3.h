#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5C9816B2A0C1341.h"
#include "unitysdk/E4A25B992F484852.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A89C86A4265BFBF3_A4F867F0AE665D79_OFFSET UNITYSDK_OFFSET(0x82C1C60)
#define A89C86A4265BFBF3_A90D75934349D706_OFFSET UNITYSDK_OFFSET(0x82C2F90)
#define A89C86A4265BFBF3_AC92A9D00DA9824D_OFFSET UNITYSDK_OFFSET(0x82C2760)
#define A89C86A4265BFBF3_B6207BABE572728D_OFFSET UNITYSDK_OFFSET(0x82C2750)
#define A89C86A4265BFBF3_BA150B8C21E1FD39_OFFSET UNITYSDK_OFFSET(0x82C2EB0)
#define A89C86A4265BFBF3__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C2E80)
#define A89C86A4265BFBF3__CTOR_OFFSET UNITYSDK_OFFSET(0x82C2EA0)

inline static constexpr unsigned int A89C86A4265BFBF3_TypeDefinitionIndex = 28684;

class A89C86A4265BFBF3
{
public:
	static ::A89C86A4265BFBF3** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::A89C86A4265BFBF3**)Il2CppClass::FromTypeDefinitionIndex(A89C86A4265BFBF3_TypeDefinitionIndex)->GetStaticField(0x12BA0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A89C86A4265BFBF3__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89C86A4265BFBF3__CTOR_OFFSET))(this);
	}

	::System::Void A4F867F0AE665D79(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262, ::UnityEngine::Quaternion& E195662459BB85EA, ::A5C9816B2A0C1341& FD4CDA86898B9264)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Quaternion&, ::A5C9816B2A0C1341&))((::PBYTE)hIl2Cpp + A89C86A4265BFBF3_A4F867F0AE665D79_OFFSET))(this, B8025DF1FB0FB262, E195662459BB85EA, FD4CDA86898B9264);
	}

	::System::Int32 B6207BABE572728D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A89C86A4265BFBF3_B6207BABE572728D_OFFSET))(this);
	}

	::System::Boolean AC92A9D00DA9824D(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::UnityEngine::Quaternion ECDDFC3D05167075, ::E4A25B992F484852& FD4CDA86898B9264)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::UnityEngine::Quaternion, ::E4A25B992F484852&))((::PBYTE)hIl2Cpp + A89C86A4265BFBF3_AC92A9D00DA9824D_OFFSET))(this, F54CE100B945EAEA, ECDDFC3D05167075, FD4CDA86898B9264);
	}

	::System::Void BA150B8C21E1FD39(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Quaternion E195662459BB85EA, ::System::Boolean AAD91E54DAF8FD06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + A89C86A4265BFBF3_BA150B8C21E1FD39_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AAD91E54DAF8FD06);
	}

	::System::Void A90D75934349D706(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Quaternion& E195662459BB85EA, ::System::Boolean AC3D11E0BF43D5FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Quaternion&, ::System::Boolean))((::PBYTE)hIl2Cpp + A89C86A4265BFBF3_A90D75934349D706_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AC3D11E0BF43D5FE);
	}
};
