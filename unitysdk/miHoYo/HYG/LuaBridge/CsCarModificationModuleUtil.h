#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class CarData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_BUYCARREQ_OFFSET UNITYSDK_OFFSET(0xA76E860)
#define MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_CUSTOMIZECARREQ_OFFSET UNITYSDK_OFFSET(0xA76E9D0)
#define MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_GETCARINFOS_OFFSET UNITYSDK_OFFSET(0xA76ECA0)
#define MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_GETCARRENDERERS_OFFSET UNITYSDK_OFFSET(0xA76E580)
#define MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xA76EB40)
#define MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_NEWCARDELIVERYREPORTREQ_OFFSET UNITYSDK_OFFSET(0xA76E6F0)
#define MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA76EC90)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsCarModificationModuleUtil_TypeDefinitionIndex = 2928;

	class CsCarModificationModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* GetCarRenderers(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_GETCARRENDERERS_OFFSET))(A10143C709BB3C3D);
		}

		static ::System::Void NewCarDeliveryReportReq(::System::UInt32 A7231F48CE6626AB)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_NEWCARDELIVERYREPORTREQ_OFFSET))(A7231F48CE6626AB);
		}

		static ::System::Void BuyCarReq(::System::UInt32 A7231F48CE6626AB)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_BUYCARREQ_OFFSET))(A7231F48CE6626AB);
		}

		static ::System::Void CustomizeCarReq(::System::UInt32 A7231F48CE6626AB, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* F177F32837D55FFB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_CUSTOMIZECARREQ_OFFSET))(A7231F48CE6626AB, F177F32837D55FFB);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CarData*>* GetCarInfos()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CarData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCARMODIFICATIONMODULEUTIL_GETCARINFOS_OFFSET))();
		}
	};
}
