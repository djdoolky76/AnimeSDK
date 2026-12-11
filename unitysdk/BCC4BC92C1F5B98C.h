#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AED694A59C911555.h"
#include "unitysdk/UnityEngine/Color.h"

class BCC4BC92C1F5B98C_B49719F945150AA1;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }
namespace miHoYo::HYG::Dyeing { class HairAssetData; }
namespace miHoYo::HYG::Dyeing { class MaterialConfig; }

#define BCC4BC92C1F5B98C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x8AC9CE0)
#define BCC4BC92C1F5B98C_AA6EDAE7952F7D1F_OFFSET UNITYSDK_OFFSET(0x8ACA610)
#define BCC4BC92C1F5B98C_F22B74CE6EFABEA7_OFFSET UNITYSDK_OFFSET(0x8AC9AF0)

inline static constexpr unsigned int BCC4BC92C1F5B98C_TypeDefinitionIndex = 20443;

class BCC4BC92C1F5B98C : public ::System::Object
{
public:
	static ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Color>* F22B74CE6EFABEA7(::miHoYo::HYG::Dyeing::ColorBlockData* F4CE6AF6A840A203)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Color>*(*)(::miHoYo::HYG::Dyeing::ColorBlockData*))((::PBYTE)hIl2Cpp + BCC4BC92C1F5B98C_F22B74CE6EFABEA7_OFFSET))(F4CE6AF6A840A203);
	}

	static ::System::Int32 A8B27057BAA3CFC7(::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 BA879A9D33268238, ::System::Int32 A316D83E6D69FE49, ::miHoYo::HYG::Dyeing::HairAssetData* F9D47E0FE53DCEE0, ::BCC4BC92C1F5B98C_B49719F945150AA1* A93218959C213721, ::System::Collections::Generic::List_1<::AED694A59C911555>* A05EBBC6DEE14CD4)
	{
		return ((::System::Int32(*)(::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::miHoYo::HYG::Dyeing::HairAssetData*, ::BCC4BC92C1F5B98C_B49719F945150AA1*, ::System::Collections::Generic::List_1<::AED694A59C911555>*))((::PBYTE)hIl2Cpp + BCC4BC92C1F5B98C_A8B27057BAA3CFC7_OFFSET))(B81365029BF3C26C, BA879A9D33268238, A316D83E6D69FE49, F9D47E0FE53DCEE0, A93218959C213721, A05EBBC6DEE14CD4);
	}

	static ::System::Void AA6EDAE7952F7D1F(::UnityEngine::Material* B81365029BF3C26C, ::miHoYo::HYG::Dyeing::MaterialConfig* A88E73C3BC84D444, ::miHoYo::HYG::Dyeing::ColorBlockData* F4CE6AF6A840A203, ::System::Collections::Generic::List_1<::AED694A59C911555>* A05EBBC6DEE14CD4)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::miHoYo::HYG::Dyeing::MaterialConfig*, ::miHoYo::HYG::Dyeing::ColorBlockData*, ::System::Collections::Generic::List_1<::AED694A59C911555>*))((::PBYTE)hIl2Cpp + BCC4BC92C1F5B98C_AA6EDAE7952F7D1F_OFFSET))(B81365029BF3C26C, A88E73C3BC84D444, F4CE6AF6A840A203, A05EBBC6DEE14CD4);
	}
};
