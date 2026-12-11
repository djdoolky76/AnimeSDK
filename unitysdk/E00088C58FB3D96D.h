#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class BehaviourChangeNotify; }
namespace Proto { class BehaviourDecisionAssignedNotify; }
namespace Proto { class BehaviourRecord; }
namespace Proto { class SceneBehaviourCompData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E00088C58FB3D96D_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0xCAA5CA0)
#define E00088C58FB3D96D_A8FCDADB7ADAF1B9_OFFSET UNITYSDK_OFFSET(0xCAA5BF0)
#define E00088C58FB3D96D_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xCAA7540)
#define E00088C58FB3D96D_B5DCAD47C80461A7_OFFSET UNITYSDK_OFFSET(0xCAA56D0)
#define E00088C58FB3D96D_BD54D8EACBBB2595_OFFSET UNITYSDK_OFFSET(0xCAA6600)
#define E00088C58FB3D96D_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCAA6950)
#define E00088C58FB3D96D_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0xCAA6110)
#define E00088C58FB3D96D_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xCAA7550)
#define E00088C58FB3D96D_E6F20227F140B7AA_OFFSET UNITYSDK_OFFSET(0xCAA5EA0)
#define E00088C58FB3D96D_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xCAA72C0)
#define E00088C58FB3D96D_E9A360B592D5D6A2_OFFSET UNITYSDK_OFFSET(0xCAA6320)
#define E00088C58FB3D96D_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xCAA6060)
#define E00088C58FB3D96D_F6842E78A537465E_OFFSET UNITYSDK_OFFSET(0xCAA5940)
#define E00088C58FB3D96D_FA9367EE5588097B_OFFSET UNITYSDK_OFFSET(0xCAA6C00)
#define E00088C58FB3D96D_FDF8534178659BAF_OFFSET UNITYSDK_OFFSET(0xCAA71F0)
#define E00088C58FB3D96D__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA6580)

inline static constexpr unsigned int E00088C58FB3D96D_TypeDefinitionIndex = 1621;

class E00088C58FB3D96D : public ::miHoYo::HYG::BaseModule
{
public:
	// static const ::System::UInt64 E24220BE4B83266D = 0x8000000000000000; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::BehaviourRecord*>*>* A25A6C7C66E473A1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00088C58FB3D96D__CTOR_OFFSET))(this);
	}

	::System::Void B5DCAD47C80461A7(::Proto::BehaviourChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BehaviourChangeNotify*))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_B5DCAD47C80461A7_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean E6F20227F140B7AA(::System::UInt64 FDA4F6F068807BFD, ::System::UInt64 F59DF04348E2079A, ::Proto::BehaviourRecord*& F9C291AAA6D3D08C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::Proto::BehaviourRecord*&))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_E6F20227F140B7AA_OFFSET))(this, FDA4F6F068807BFD, F59DF04348E2079A, F9C291AAA6D3D08C);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E9A360B592D5D6A2(::Proto::BehaviourDecisionAssignedNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BehaviourDecisionAssignedNotify*))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_E9A360B592D5D6A2_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BD54D8EACBBB2595(::System::UInt64 E6F95D46563384DD, ::System::UInt64 E436AE464A35D3CF, ::System::Collections::Generic::List_1<::System::UInt64>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_BD54D8EACBBB2595_OFFSET))(this, E6F95D46563384DD, E436AE464A35D3CF, EA4F97DD668BF1E6);
	}

	static ::System::UInt64 A8FCDADB7ADAF1B9(::System::UInt64 F59DF04348E2079A, ::System::UInt32 F653482F4439EAA4)
	{
		return ((::System::UInt64(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_A8FCDADB7ADAF1B9_OFFSET))(F59DF04348E2079A, F653482F4439EAA4);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_E02CCE0EDC69518B_OFFSET))(this);
	}

	::System::Void FA9367EE5588097B(::Proto::SceneBehaviourCompData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneBehaviourCompData*))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_FA9367EE5588097B_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Boolean FDF8534178659BAF(::System::UInt64 FDA4F6F068807BFD, ::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::BehaviourRecord*>*& EF30CD605774051C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::BehaviourRecord*>*&))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_FDF8534178659BAF_OFFSET))(this, FDA4F6F068807BFD, EF30CD605774051C);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void F6842E78A537465E(::System::UInt64 FDA4F6F068807BFD, ::Proto::BehaviourRecord* F9C291AAA6D3D08C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_F6842E78A537465E_OFFSET))(this, FDA4F6F068807BFD, F9C291AAA6D3D08C);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void A63EBBE2AF894E37(::System::UInt64 FDA4F6F068807BFD, ::System::UInt64 F59DF04348E2079A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_A63EBBE2AF894E37_OFFSET))(this, FDA4F6F068807BFD, F59DF04348E2079A);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E00088C58FB3D96D_E174CFD1411E0310_OFFSET))(this);
	}
};
