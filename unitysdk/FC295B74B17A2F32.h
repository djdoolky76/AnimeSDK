#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

namespace System { class Type; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }

#define FC295B74B17A2F32_A40A0DE4763C758D_OFFSET UNITYSDK_OFFSET(0xA9838D0)
#define FC295B74B17A2F32_AEC6BDE2C484B81E_OFFSET UNITYSDK_OFFSET(0xA983E90)
#define FC295B74B17A2F32_B1839BDD8345B144_OFFSET UNITYSDK_OFFSET(0xA934970)
#define FC295B74B17A2F32_B1FB841050148AFD_OFFSET UNITYSDK_OFFSET(0xA9830F0)
#define FC295B74B17A2F32_B618F5D0201D1EDF_OFFSET UNITYSDK_OFFSET(0xA982FA0)
#define FC295B74B17A2F32_B6FC2AA5F1F9D516_OFFSET UNITYSDK_OFFSET(0xA983730)
#define FC295B74B17A2F32_BEA5943A8C4CAF66_1_OFFSET UNITYSDK_OFFSET(0xA983F30)
#define FC295B74B17A2F32_BEA5943A8C4CAF66_OFFSET UNITYSDK_OFFSET(0xA983B50)
#define FC295B74B17A2F32_EF1036B3D9ADA648_OFFSET UNITYSDK_OFFSET(0xA983CA0)
#define FC295B74B17A2F32_FF2604076D90BF75_OFFSET UNITYSDK_OFFSET(0xA9839A0)

inline static constexpr unsigned int FC295B74B17A2F32_TypeDefinitionIndex = 3718;

class FC295B74B17A2F32 : public ::System::Object
{
public:
	static ::System::Void B618F5D0201D1EDF(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902, ::miHoYo::HYG::DataSharing::BlackboardVar* B6BD352654E63FA2, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::BlackboardVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_B618F5D0201D1EDF_OFFSET))(FD558DFFEE66F902, B6BD352654E63FA2, EFF8DE3240CAF48C);
	}

	static ::miHoYo::HYG::DataSharing::IConfigVar* B1FB841050148AFD(::miHoYo::HYG::DataSharing::IConfigVar* B95995A7D857E70E, ::System::Type* F75AB148AD0DD911)
	{
		return ((::miHoYo::HYG::DataSharing::IConfigVar*(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::System::Type*))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_B1FB841050148AFD_OFFSET))(B95995A7D857E70E, F75AB148AD0DD911);
	}

	static ::System::Void B1839BDD8345B144(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902, ::miHoYo::HYG::DataSharing::BlackboardVar* B6BD352654E63FA2, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::BlackboardVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_B1839BDD8345B144_OFFSET))(FD558DFFEE66F902, B6BD352654E63FA2, EFF8DE3240CAF48C);
	}

	static ::System::Boolean B6FC2AA5F1F9D516(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_B6FC2AA5F1F9D516_OFFSET))(FD558DFFEE66F902, EFF8DE3240CAF48C);
	}

	static ::System::Boolean A40A0DE4763C758D(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::IConfigVar*))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_A40A0DE4763C758D_OFFSET))(FD558DFFEE66F902);
	}

	static ::System::Boolean FF2604076D90BF75(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::System::Boolean E56B837B7260B21E)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::Boolean))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_FF2604076D90BF75_OFFSET))(FD558DFFEE66F902, EFF8DE3240CAF48C, E56B837B7260B21E);
	}

	static ::System::Type* BEA5943A8C4CAF66(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902)
	{
		return ((::System::Type*(*)(::miHoYo::HYG::DataSharing::IConfigVar*))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_BEA5943A8C4CAF66_OFFSET))(FD558DFFEE66F902);
	}

	static ::System::Void EF1036B3D9ADA648(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902, ::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::MirroredUnion*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_EF1036B3D9ADA648_OFFSET))(FD558DFFEE66F902, AB86B43DFE29D347, EFF8DE3240CAF48C);
	}

	static ::System::Void AEC6BDE2C484B81E(::miHoYo::HYG::DataSharing::IConfigVar* B95995A7D857E70E, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_AEC6BDE2C484B81E_OFFSET))(B95995A7D857E70E, EFF8DE3240CAF48C);
	}

	static ::System::Type* BEA5943A8C4CAF66_1(::miHoYo::HYG::DataSharing::UnionDataType AD84C006DC67C053)
	{
		return ((::System::Type*(*)(::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + FC295B74B17A2F32_BEA5943A8C4CAF66_1_OFFSET))(AD84C006DC67C053);
	}
};
