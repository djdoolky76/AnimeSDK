#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB75BC2CA6B6A71E.h"
#include "unitysdk/FD9BFB33736BB40D.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

class ADD84CBBC20CCC86;
class E9B2161413C1E986;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UGC_REGION_REGION_ADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD1E2490)
#define MIHOYO_HYG_UGC_REGION_REGION_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xD1E2670)
#define MIHOYO_HYG_UGC_REGION_REGION_CLEARCMDANDQUERYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD1E1CE0)
#define MIHOYO_HYG_UGC_REGION_REGION_GET_DATA_OFFSET UNITYSDK_OFFSET(0xD1E31E0)
#define MIHOYO_HYG_UGC_REGION_REGION_GET_ID_OFFSET UNITYSDK_OFFSET(0xD1E31F0)
#define MIHOYO_HYG_UGC_REGION_REGION_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xD1E2120)
#define MIHOYO_HYG_UGC_REGION_REGION_GET_SPATIAL_OFFSET UNITYSDK_OFFSET(0xD1E3200)
#define MIHOYO_HYG_UGC_REGION_REGION_PROCESSCMDANDQUERYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD1E1410)
#define MIHOYO_HYG_UGC_REGION_REGION_RUNTIMERELEASE_OFFSET UNITYSDK_OFFSET(0xD1E1A30)
#define MIHOYO_HYG_UGC_REGION_REGION_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xD1E2B00)
#define MIHOYO_HYG_UGC_REGION_REGION_VALIDATEWRAPPERID_OFFSET UNITYSDK_OFFSET(0xD1E22E0)
#define MIHOYO_HYG_UGC_REGION_REGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E3000)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int Region_TypeDefinitionIndex = 17586;

	class Region : public ::System::Object
	{
	public:
		::E9B2161413C1E986* _Spatial_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::FB75BC2CA6B6A71E, ::ADD84CBBC20CCC86*>* _queryHandlers; // 0x18
		::UnityEngine::Transform* _root; // 0x20
		::System::Collections::Generic::List_1<::ADD84CBBC20CCC86*>* _components; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::ADD84CBBC20CCC86*>*>* _cmdHandlers; // 0x30
		::FD9BFB33736BB40D _data; // 0x38
		::System::Boolean hasAppliedData; // 0x98
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::UGC::Region::RegionId _Id_k__BackingField; // 0xA0

		::System::Void _ctor(::miHoYo::HYG::UGC::Region::RegionId F91819856C862CCF, ::E9B2161413C1E986* A3A86EDAC6A6B789)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId, ::E9B2161413C1E986*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION__CTOR_OFFSET))(this, F91819856C862CCF, A3A86EDAC6A6B789);
		}

		::System::Void ProcessCmdAndQueryHandlers(::ADD84CBBC20CCC86* EE270B4726773580)
		{
			return ((::System::Void(*)(::PVOID, ::ADD84CBBC20CCC86*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_PROCESSCMDANDQUERYHANDLERS_OFFSET))(this, EE270B4726773580);
		}

		::System::Void RuntimeRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_RUNTIMERELEASE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_Root()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_GET_ROOT_OFFSET))(this);
		}

		::System::Void ValidateWrapperId(::FD9BFB33736BB40D& AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_VALIDATEWRAPPERID_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void ClearCmdAndQueryHandlers(::ADD84CBBC20CCC86* EE270B4726773580)
		{
			return ((::System::Void(*)(::PVOID, ::ADD84CBBC20CCC86*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_CLEARCMDANDQUERYHANDLERS_OFFSET))(this, EE270B4726773580);
		}

		::System::Void AddComponent(::ADD84CBBC20CCC86* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::ADD84CBBC20CCC86*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_ADDCOMPONENT_OFFSET))(this, E840D415314A6831);
		}

		::System::Void ApplyData(::FD9BFB33736BB40D& AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void UpdateData(::FD9BFB33736BB40D& AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_UPDATEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::FD9BFB33736BB40D& get_Data()
		{
			return ((::FD9BFB33736BB40D&(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_GET_DATA_OFFSET))(this);
		}

		::miHoYo::HYG::UGC::Region::RegionId get_Id()
		{
			return ((::miHoYo::HYG::UGC::Region::RegionId(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_GET_ID_OFFSET))(this);
		}

		::E9B2161413C1E986* get_Spatial()
		{
			return ((::E9B2161413C1E986*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGION_GET_SPATIAL_OFFSET))(this);
		}
	};
}
