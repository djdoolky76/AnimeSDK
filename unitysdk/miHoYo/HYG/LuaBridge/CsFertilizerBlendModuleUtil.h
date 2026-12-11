#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xAB1EB90)
#define MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL_SENDBLENDFERTILIZERREQ_OFFSET UNITYSDK_OFFSET(0xAB1EA00)
#define MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL_SENDCANCELBLENDFERTILIZERREQ_OFFSET UNITYSDK_OFFSET(0xAB1EE70)
#define MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL_SENDTAKEBLENDFERTILIZERREQ_OFFSET UNITYSDK_OFFSET(0xAB1ECE0)
#define MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xAB1EE60)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsFertilizerBlendModuleUtil_TypeDefinitionIndex = 4137;

	class CsFertilizerBlendModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void SendBlendFertilizerReq(::System::UInt64 B14FAAF46F5EF548, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* EC2B2A8264538287, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL_SENDBLENDFERTILIZERREQ_OFFSET))(B14FAAF46F5EF548, EC2B2A8264538287, B3D271288425E9AB);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void SendTakeBlendFertilizerReq(::System::UInt64 B14FAAF46F5EF548, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL_SENDTAKEBLENDFERTILIZERREQ_OFFSET))(B14FAAF46F5EF548, B3D271288425E9AB);
		}

		static ::System::Void SendCancelBlendFertilizerReq(::System::UInt64 B14FAAF46F5EF548, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFERTILIZERBLENDMODULEUTIL_SENDCANCELBLENDFERTILIZERREQ_OFFSET))(B14FAAF46F5EF548, B3D271288425E9AB);
		}
	};
}
