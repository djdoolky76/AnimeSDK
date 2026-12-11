#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartReason.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define FF1E196B0EFDE2BD_A84868CC5764198C_OFFSET UNITYSDK_OFFSET(0xB432580)
#define FF1E196B0EFDE2BD_B1186B2B9726B434_OFFSET UNITYSDK_OFFSET(0xB432370)
#define FF1E196B0EFDE2BD_BCBBF64FFCCB4D27_OFFSET UNITYSDK_OFFSET(0xB432600)
#define FF1E196B0EFDE2BD_E3C445BEE71C6B34_OFFSET UNITYSDK_OFFSET(0xB432610)
#define FF1E196B0EFDE2BD_EF9E1FDD7C253A92_OFFSET UNITYSDK_OFFSET(0xB432520)
#define FF1E196B0EFDE2BD_F406E3CAF2E97294_OFFSET UNITYSDK_OFFSET(0xB4325D0)
#define FF1E196B0EFDE2BD_FE11C72AB209280D_OFFSET UNITYSDK_OFFSET(0xB4325A0)

inline static constexpr unsigned int FF1E196B0EFDE2BD_TypeDefinitionIndex = 841;

class FF1E196B0EFDE2BD : public ::System::Object
{
public:
	static ::System::Void B1186B2B9726B434(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt64 F43678A5AD7B616C, ::System::Int32 F38CEBF9E63719B8, ::System::Single BA05C3196D1C2BC4, ::System::Single& F861062C82BE5AEC)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt64, ::System::Int32, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + FF1E196B0EFDE2BD_B1186B2B9726B434_OFFSET))(EE32B1CCBFAD5A5B, F43678A5AD7B616C, F38CEBF9E63719B8, BA05C3196D1C2BC4, F861062C82BE5AEC);
	}

	static ::System::Void EF9E1FDD7C253A92(::miHoYo::HYG::Entities::ATLStateInfo& F073FC1431E23694, ::System::Boolean& B6958CDAF806BD87, ::System::UInt64& FACD45542242DFC4, ::System::Int32& AA198E0AA6152F63, ::miHoYo::HYG::ATL::ATLBlockInfo& AEBACA04F41749FD, ::miHoYo::HYG::GameplayTags::GameplayTag& E27969A19E1584D0, ::miHoYo::HYG::GameplayTags::GameplayTag& B50DAFF50F66DDE0, ::miHoYo::HYG::ATL::ATLStartInfo& EBBD6F4878672BC4, ::System::Single& A766843D968F3F74)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::ATLStateInfo&, ::System::Boolean&, ::System::UInt64&, ::System::Int32&, ::miHoYo::HYG::ATL::ATLBlockInfo&, ::miHoYo::HYG::GameplayTags::GameplayTag&, ::miHoYo::HYG::GameplayTags::GameplayTag&, ::miHoYo::HYG::ATL::ATLStartInfo&, ::System::Single&))((::PBYTE)hIl2Cpp + FF1E196B0EFDE2BD_EF9E1FDD7C253A92_OFFSET))(F073FC1431E23694, B6958CDAF806BD87, FACD45542242DFC4, AA198E0AA6152F63, AEBACA04F41749FD, E27969A19E1584D0, B50DAFF50F66DDE0, EBBD6F4878672BC4, A766843D968F3F74);
	}

	static ::miHoYo::HYG::ATL::ATLStateHint A84868CC5764198C(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::ATL::ATLStateHint(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FF1E196B0EFDE2BD_A84868CC5764198C_OFFSET))(AF861BD530DB4C30);
	}

	static ::miHoYo::HYG::ATL::ATLStateHint FE11C72AB209280D(::System::String* B8082373C092E791)
	{
		return ((::miHoYo::HYG::ATL::ATLStateHint(*)(::System::String*))((::PBYTE)hIl2Cpp + FF1E196B0EFDE2BD_FE11C72AB209280D_OFFSET))(B8082373C092E791);
	}

	static ::System::Void F406E3CAF2E97294(::miHoYo::HYG::ATL::ATLBlockInfo AA1A52833DDA2C4F, ::System::Boolean& B6958CDAF806BD87, ::System::Int32& F38CEBF9E63719B8, ::System::Boolean& E0EA77AC15E4BC5A, ::System::Single& AFD5C6E23FE127FA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::ATL::ATLBlockInfo, ::System::Boolean&, ::System::Int32&, ::System::Boolean&, ::System::Single&))((::PBYTE)hIl2Cpp + FF1E196B0EFDE2BD_F406E3CAF2E97294_OFFSET))(AA1A52833DDA2C4F, B6958CDAF806BD87, F38CEBF9E63719B8, E0EA77AC15E4BC5A, AFD5C6E23FE127FA);
	}

	static ::System::Void BCBBF64FFCCB4D27(::miHoYo::HYG::ATL::ATLStartInfo EBBD6F4878672BC4, ::miHoYo::HYG::ATL::ATLStartReason& A6F5F9FA5E2F1234, ::miHoYo::HYG::GameplayTags::GameplayTag& BFF34BA20D384B95)
	{
		return ((::System::Void(*)(::miHoYo::HYG::ATL::ATLStartInfo, ::miHoYo::HYG::ATL::ATLStartReason&, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + FF1E196B0EFDE2BD_BCBBF64FFCCB4D27_OFFSET))(EBBD6F4878672BC4, A6F5F9FA5E2F1234, BFF34BA20D384B95);
	}

	static ::miHoYo::HYG::ATL::ATLStateHint E3C445BEE71C6B34(::System::UInt64 A3DFFE34416F5618)
	{
		return ((::miHoYo::HYG::ATL::ATLStateHint(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FF1E196B0EFDE2BD_E3C445BEE71C6B34_OFFSET))(A3DFFE34416F5618);
	}
};
