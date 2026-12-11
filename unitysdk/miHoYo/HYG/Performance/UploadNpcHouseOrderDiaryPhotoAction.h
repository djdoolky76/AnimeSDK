#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Proto { class MitaiDecorationOrder; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xB516EC0)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_HASREACHEDFIVESTARBEFORE_OFFSET UNITYSDK_OFFSET(0xB517940)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB516FA0)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xB517230)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_TRYGETLOCALFIVESTAR_OFFSET UNITYSDK_OFFSET(0xB5170A0)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_UPLOADANDBINDALIAS_OFFSET UNITYSDK_OFFSET(0xB517B00)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB516E40)
#define MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB517EE0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int UploadNpcHouseOrderDiaryPhotoAction_TypeDefinitionIndex = 7764;

	class UploadNpcHouseOrderDiaryPhotoAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* photoAlias; // 0x20
		::System::Boolean _finished; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION__CTOR_OFFSET))(this);
		}

		::System::Void Finish(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_FINISH_OFFSET))(this, B3D271288425E9AB, EA4F97DD668BF1E6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean TryGetLocalFiveStar(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_TRYGETLOCALFIVESTAR_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UploadAndBindAlias(::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_UPLOADANDBINDALIAS_OFFSET))(this, B8D498C47B287F78, B3D271288425E9AB);
		}

		::System::Boolean HasReachedFiveStarBefore(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UPLOADNPCHOUSEORDERDIARYPHOTOACTION_HASREACHEDFIVESTARBEFORE_OFFSET))(this, B19C2ED150CD1A7C);
		}
	};
}
