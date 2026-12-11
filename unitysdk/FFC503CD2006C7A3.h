#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Priority/PriorityInfoType.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/FFC503CD2006C7A3_F1837A6E4644EFA9.h"

class LockNpcData;
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class AddWorldOccupyDataNotify; }
namespace Proto { class DelWorldOccupyDataNotify; }
namespace Proto { class NpcBeOccupiedData; }
namespace Proto { class UpdateNpcBeOccupiedDataNotify; }
namespace Proto { class UpdateWorldTimeBeOccupiedDataNotify; }
namespace Proto { class WorldAllDataNotify; }
namespace Proto { class WorldOccupyCompData; }
namespace Proto { class WorldOccupyData; }
namespace Proto { class WorldPreOccupyNotify; }
namespace Proto { class WorldSceneOccupyCompData; }
namespace Proto { class WorldSceneOccupyOperationRsp; }
namespace Proto { class WorldSceneOccupySource; }
namespace Proto { class WorldTimeBeOccupiedData; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG::Priority { class PriorityInfoBase; }

#define FFC503CD2006C7A3_A34678ADA7404AA2_OFFSET UNITYSDK_OFFSET(0x9878F80)
#define FFC503CD2006C7A3_A4441572F0B22D16_OFFSET UNITYSDK_OFFSET(0x9876870)
#define FFC503CD2006C7A3_A67EF7CDBD4D6371_OFFSET UNITYSDK_OFFSET(0x9875BF0)
#define FFC503CD2006C7A3_A7ABCDC0B8C097B8_OFFSET UNITYSDK_OFFSET(0x987D720)
#define FFC503CD2006C7A3_A801D9DBF77AC5DF_OFFSET UNITYSDK_OFFSET(0x987B610)
#define FFC503CD2006C7A3_A8950B761234EFFD_OFFSET UNITYSDK_OFFSET(0x9878DA0)
#define FFC503CD2006C7A3_A911EB1D8BDC1D7A_OFFSET UNITYSDK_OFFSET(0x9874C20)
#define FFC503CD2006C7A3_A9F686BB63F24803_OFFSET UNITYSDK_OFFSET(0x9878C00)
#define FFC503CD2006C7A3_AACE8478C5373C99_OFFSET UNITYSDK_OFFSET(0x987B390)
#define FFC503CD2006C7A3_AAD7538F7CAE4276_OFFSET UNITYSDK_OFFSET(0x9877C90)
#define FFC503CD2006C7A3_AB245EBF101F0654_OFFSET UNITYSDK_OFFSET(0x9876BB0)
#define FFC503CD2006C7A3_AC5EBD4D77E029F4_OFFSET UNITYSDK_OFFSET(0x9878050)
#define FFC503CD2006C7A3_ADF8693418539F70_OFFSET UNITYSDK_OFFSET(0x98758B0)
#define FFC503CD2006C7A3_AF1C459352E2B890_OFFSET UNITYSDK_OFFSET(0x9873B80)
#define FFC503CD2006C7A3_AF67BE4E862AEEF7_OFFSET UNITYSDK_OFFSET(0x987AB90)
#define FFC503CD2006C7A3_B35D773EEB160F6C_1_OFFSET UNITYSDK_OFFSET(0x9879D80)
#define FFC503CD2006C7A3_B35D773EEB160F6C_OFFSET UNITYSDK_OFFSET(0x9873C40)
#define FFC503CD2006C7A3_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x9872BA0)
#define FFC503CD2006C7A3_B535ADA20EA8C401_OFFSET UNITYSDK_OFFSET(0x9874F30)
#define FFC503CD2006C7A3_B5D0F2154E361FE1_OFFSET UNITYSDK_OFFSET(0x98728E0)
#define FFC503CD2006C7A3_B5FE31CAAF893216_OFFSET UNITYSDK_OFFSET(0x9877A20)
#define FFC503CD2006C7A3_B69C84864E8561F8_OFFSET UNITYSDK_OFFSET(0x9878310)
#define FFC503CD2006C7A3_B7B0E934C86EED01_OFFSET UNITYSDK_OFFSET(0x987DA80)
#define FFC503CD2006C7A3_B98748081232EE6E_OFFSET UNITYSDK_OFFSET(0x9878620)
#define FFC503CD2006C7A3_B9CAB3553DAF56D9_OFFSET UNITYSDK_OFFSET(0x9876F80)
#define FFC503CD2006C7A3_B9DA065A5CCA7D22_OFFSET UNITYSDK_OFFSET(0x987BAF0)
#define FFC503CD2006C7A3_B9E7FD8E950A5095_OFFSET UNITYSDK_OFFSET(0x9873160)
#define FFC503CD2006C7A3_BA801F3FDC80FFFE_OFFSET UNITYSDK_OFFSET(0x98773B0)
#define FFC503CD2006C7A3_BACA924AF195ABA3_OFFSET UNITYSDK_OFFSET(0x987C7E0)
#define FFC503CD2006C7A3_BC9E149E60E92788_OFFSET UNITYSDK_OFFSET(0x9874410)
#define FFC503CD2006C7A3_BCCDC602E4742C7A_1_OFFSET UNITYSDK_OFFSET(0x987D4D0)
#define FFC503CD2006C7A3_BCCDC602E4742C7A_OFFSET UNITYSDK_OFFSET(0x98747A0)
#define FFC503CD2006C7A3_BFC34DB7C44251FC_OFFSET UNITYSDK_OFFSET(0x987D930)
#define FFC503CD2006C7A3_BFCCEAB171A8CBD1_OFFSET UNITYSDK_OFFSET(0x987BC10)
#define FFC503CD2006C7A3_E01222CBD1663378_OFFSET UNITYSDK_OFFSET(0x987A010)
#define FFC503CD2006C7A3_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x987A140)
#define FFC503CD2006C7A3_E0ABE51044CBF34D_OFFSET UNITYSDK_OFFSET(0x98734B0)
#define FFC503CD2006C7A3_E152207A00791B09_OFFSET UNITYSDK_OFFSET(0x9877D50)
#define FFC503CD2006C7A3_E176ECEAB4562EA1_OFFSET UNITYSDK_OFFSET(0x9877510)
#define FFC503CD2006C7A3_E7EE42BA4625D983_OFFSET UNITYSDK_OFFSET(0x9873ED0)
#define FFC503CD2006C7A3_E897DAAC8AD1C1BC_OFFSET UNITYSDK_OFFSET(0x987A5F0)
#define FFC503CD2006C7A3_ED1BBFCAD893BD81_1_OFFSET UNITYSDK_OFFSET(0x987D860)
#define FFC503CD2006C7A3_ED1BBFCAD893BD81_OFFSET UNITYSDK_OFFSET(0x9879270)
#define FFC503CD2006C7A3_ED960D354BE7750D_OFFSET UNITYSDK_OFFSET(0x987B030)
#define FFC503CD2006C7A3_EE7BCA64B123AFCC_OFFSET UNITYSDK_OFFSET(0x987BE40)
#define FFC503CD2006C7A3_F009FADC0BEECDAC_OFFSET UNITYSDK_OFFSET(0x9874940)
#define FFC503CD2006C7A3_F2224B794BE76805_OFFSET UNITYSDK_OFFSET(0x9875E30)
#define FFC503CD2006C7A3_F24D3B84C5F5410E_OFFSET UNITYSDK_OFFSET(0x9873790)
#define FFC503CD2006C7A3_F2B7D3771BA4B04E_OFFSET UNITYSDK_OFFSET(0x9874DE0)
#define FFC503CD2006C7A3_F33D9C4E119DDFF1_OFFSET UNITYSDK_OFFSET(0x987C380)
#define FFC503CD2006C7A3_F53A13C28912D6A2_OFFSET UNITYSDK_OFFSET(0x98738A0)
#define FFC503CD2006C7A3_F68E66F794CB54F2_OFFSET UNITYSDK_OFFSET(0x98729D0)
#define FFC503CD2006C7A3_F6C7FD22030048DB_OFFSET UNITYSDK_OFFSET(0x9879340)
#define FFC503CD2006C7A3_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x98797B0)
#define FFC503CD2006C7A3_F90568F17EDADD19_OFFSET UNITYSDK_OFFSET(0x98756E0)
#define FFC503CD2006C7A3_F97E35CCB4856225_OFFSET UNITYSDK_OFFSET(0x987B9F0)
#define FFC503CD2006C7A3_FA50ABF30736C425_OFFSET UNITYSDK_OFFSET(0x987C920)
#define FFC503CD2006C7A3_FF41B4A6E7232A67_OFFSET UNITYSDK_OFFSET(0x987A6F0)
#define FFC503CD2006C7A3_FF4B82C86209B476_OFFSET UNITYSDK_OFFSET(0x9873370)
#define FFC503CD2006C7A3__CTOR_OFFSET UNITYSDK_OFFSET(0x987D670)

inline static constexpr unsigned int FFC503CD2006C7A3_TypeDefinitionIndex = 21916;

class FFC503CD2006C7A3 : public ::miHoYo::HYG::GlobalManager
{
public:
	// static const ::System::Single FCA343EB7234074F; // 0x0
	// static const ::System::UInt64 FA76C4AE64DD0415 = 0x2; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* AE8F455A00E7CE57; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* A07FDFC8B96C678F; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Priority::PriorityInfoBase*>* E3742CEA951C844D; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* E94DBDC80C952134; // 0x30
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::WorldOccupyData*>* E73E745A16A81AA4; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::WorldOccupyType>* AB09EB21153E031D; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::Proto::WorldOccupyType, ::System::Boolean>>*>* EC7AC076C621700B; // 0x48
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcBeOccupiedData*>* A9C6A64FD52F9545; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* F045464F3F36B1DE; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::WorldOccupyType>* A701A731381C8066; // 0x60
	::HYGProtoTool::ProtoRef_1<::Proto::WorldTimeBeOccupiedData*> B14E49FFD24B02BF; // 0x68
	::System::Byte _padding0[0x8];
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::WorldOccupyData*>* A2A580DD2BD5D7E5; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* F7477BC2BA427B12; // 0x80
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcBeOccupiedData*>* EAD9E4FE060E7E3E; // 0x88
	::System::UInt64 B6742DD27EEB2B45; // 0x90
	::System::UInt64 B62C57760E2917F9; // 0x98
	::System::UInt64 A21331851B58D535; // 0xA0
	::System::UInt64 ECADA32D70343DCD; // 0xA8
	::Proto::WorldOccupyType ECA8B9229EEFC8FB; // 0xB0
	::System::Byte _padding1[0x4];
	::System::UInt64 E1E400DA98187DA7; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3__CTOR_OFFSET))(this);
	}

	::System::Boolean B5D0F2154E361FE1(::System::UInt32 B5E838D11F7E6DA5, ::Proto::WorldOccupyType F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B5D0F2154E361FE1_OFFSET))(this, B5E838D11F7E6DA5, F001312809ED3B48);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void B9E7FD8E950A5095(::Proto::WorldPreOccupyNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyNotify*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B9E7FD8E950A5095_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FF4B82C86209B476(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 A4C19CAA06F8B520)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_FF4B82C86209B476_OFFSET))(this, B5E838D11F7E6DA5, A4C19CAA06F8B520);
	}

	::System::Void E0ABE51044CBF34D(::Proto::DelWorldOccupyDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E0ABE51044CBF34D_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F24D3B84C5F5410E(::Proto::UpdateWorldTimeBeOccupiedDataNotify* FE6160C56CD6FF71)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldTimeBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F24D3B84C5F5410E_OFFSET))(this, FE6160C56CD6FF71);
	}

	::System::Boolean F53A13C28912D6A2(::Proto::WorldOccupyType F001312809ED3B48, ::System::UInt64 A8B98BB6656B12D0)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::WorldOccupyType, ::System::UInt64))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F53A13C28912D6A2_OFFSET))(this, F001312809ED3B48, A8B98BB6656B12D0);
	}

	::System::Void B35D773EEB160F6C(::System::UInt64 FA95480DE35F02CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B35D773EEB160F6C_OFFSET))(this, FA95480DE35F02CF);
	}

	::System::Void E7EE42BA4625D983(::System::Boolean F57FC2D4DBE7DE61, ::System::UInt32 B6760022F642D2F6, ::Proto::WorldOccupyType F45E3E3D120FAB34)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E7EE42BA4625D983_OFFSET))(this, F57FC2D4DBE7DE61, B6760022F642D2F6, F45E3E3D120FAB34);
	}

	static ::Proto::WorldSceneOccupySource* BC9E149E60E92788(::miHoYo::HYG::Priority::PriorityInfoBase* B3024CD6CFE45067, ::System::UInt32 A299E782D6C666C7)
	{
		return ((::Proto::WorldSceneOccupySource*(*)(::miHoYo::HYG::Priority::PriorityInfoBase*, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BC9E149E60E92788_OFFSET))(B3024CD6CFE45067, A299E782D6C666C7);
	}

	::System::Boolean BCCDC602E4742C7A(::System::UInt64 BCFA5FF307C9B842, ::Proto::WorldOccupyType F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BCCDC602E4742C7A_OFFSET))(this, BCFA5FF307C9B842, F001312809ED3B48);
	}

	::System::Void F009FADC0BEECDAC(::Proto::UpdateNpcBeOccupiedDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F009FADC0BEECDAC_OFFSET))(this, E05ADB366E3A07DE);
	}

	static ::System::UInt64 F2B7D3771BA4B04E(::miHoYo::HYG::Priority::PriorityInfoBase* B3024CD6CFE45067)
	{
		return ((::System::UInt64(*)(::miHoYo::HYG::Priority::PriorityInfoBase*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F2B7D3771BA4B04E_OFFSET))(B3024CD6CFE45067);
	}

	::LockNpcData* B535ADA20EA8C401(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::LockNpcData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B535ADA20EA8C401_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Void ADF8693418539F70(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_ADF8693418539F70_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void A67EF7CDBD4D6371(::Proto::WorldSceneOccupyCompData* B5123F2532F70049)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyCompData*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A67EF7CDBD4D6371_OFFSET))(this, B5123F2532F70049);
	}

	::System::Void F2224B794BE76805(::Proto::WorldAllDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F2224B794BE76805_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A4441572F0B22D16(::Proto::WorldOccupyType F45E3E3D120FAB34, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A4441572F0B22D16_OFFSET))(this, F45E3E3D120FAB34, B3D271288425E9AB);
	}

	::System::Void AB245EBF101F0654()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_AB245EBF101F0654_OFFSET))(this);
	}

	::System::Void E176ECEAB4562EA1(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F587995595C81441, ::System::UInt32 FD16D3F8355FE649, ::Proto::WorldOccupyType F45E3E3D120FAB34, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Proto::WorldOccupyType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E176ECEAB4562EA1_OFFSET))(this, B5E838D11F7E6DA5, F587995595C81441, FD16D3F8355FE649, F45E3E3D120FAB34, B3D271288425E9AB);
	}

	static ::Proto::WorldSceneOccupySource* B69C84864E8561F8(::System::UInt64 FACD45542242DFC4, ::System::UInt32 A299E782D6C666C7)
	{
		return ((::Proto::WorldSceneOccupySource*(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B69C84864E8561F8_OFFSET))(FACD45542242DFC4, A299E782D6C666C7);
	}

	::System::Void B98748081232EE6E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B98748081232EE6E_OFFSET))(this);
	}

	::System::Boolean B5FE31CAAF893216(::System::UInt32 B5E838D11F7E6DA5, ::Proto::WorldOccupyType F45E3E3D120FAB34, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B5FE31CAAF893216_OFFSET))(this, B5E838D11F7E6DA5, F45E3E3D120FAB34, B3D271288425E9AB);
	}

	::System::Boolean A9F686BB63F24803(::System::UInt32 B5E838D11F7E6DA5, ::FFC503CD2006C7A3_F1837A6E4644EFA9& A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FFC503CD2006C7A3_F1837A6E4644EFA9&))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A9F686BB63F24803_OFFSET))(this, B5E838D11F7E6DA5, A4976DFCF4542F84);
	}

	::System::Boolean A8950B761234EFFD(::System::UInt32 B5E838D11F7E6DA5, ::Proto::WorldOccupyType F45E3E3D120FAB34)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A8950B761234EFFD_OFFSET))(this, B5E838D11F7E6DA5, F45E3E3D120FAB34);
	}

	::System::Void BA801F3FDC80FFFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BA801F3FDC80FFFE_OFFSET))(this);
	}

	::System::Void ED1BBFCAD893BD81(::miHoYo::HYG::Priority::PriorityInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Priority::PriorityInfoBase*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_ED1BBFCAD893BD81_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void F6C7FD22030048DB(::System::UInt32 B5E838D11F7E6DA5, ::Proto::WorldOccupyType F45E3E3D120FAB34, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F6C7FD22030048DB_OFFSET))(this, B5E838D11F7E6DA5, F45E3E3D120FAB34, B3D271288425E9AB);
	}

	::System::Void AC5EBD4D77E029F4(::System::Boolean F57FC2D4DBE7DE61, ::System::UInt32 B6760022F642D2F6, ::Proto::WorldOccupyType F45E3E3D120FAB34)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_AC5EBD4D77E029F4_OFFSET))(this, F57FC2D4DBE7DE61, B6760022F642D2F6, F45E3E3D120FAB34);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void A911EB1D8BDC1D7A(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 EB989A36087473FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A911EB1D8BDC1D7A_OFFSET))(this, B5E838D11F7E6DA5, EB989A36087473FA);
	}

	::System::Void B35D773EEB160F6C_1(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B35D773EEB160F6C_1_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Void E01222CBD1663378(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 EB989A36087473FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E01222CBD1663378_OFFSET))(this, B5E838D11F7E6DA5, EB989A36087473FA);
	}

	::Proto::WorldOccupyData* F68E66F794CB54F2(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::Proto::WorldOccupyData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F68E66F794CB54F2_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::String* E897DAAC8AD1C1BC(::Proto::WorldOccupyType F001312809ED3B48)
	{
		return ((::System::String*(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E897DAAC8AD1C1BC_OFFSET))(this, F001312809ED3B48);
	}

	::System::Boolean FF41B4A6E7232A67(::System::UInt32 B5E838D11F7E6DA5, ::Proto::WorldOccupyType F45E3E3D120FAB34)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_FF41B4A6E7232A67_OFFSET))(this, B5E838D11F7E6DA5, F45E3E3D120FAB34);
	}

	::System::Void B9CAB3553DAF56D9(::System::Single E593720934ACDA9A, ::Proto::WorldOccupyType F001312809ED3B48, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Proto::WorldOccupyType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B9CAB3553DAF56D9_OFFSET))(this, E593720934ACDA9A, F001312809ED3B48, B3D271288425E9AB);
	}

	::System::Void AF67BE4E862AEEF7(::Proto::WorldOccupyCompData* B5123F2532F70049)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyCompData*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_AF67BE4E862AEEF7_OFFSET))(this, B5123F2532F70049);
	}

	::System::Void ED960D354BE7750D(::System::UInt32 B5E838D11F7E6DA5, ::Proto::WorldOccupyType F45E3E3D120FAB34, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_ED960D354BE7750D_OFFSET))(this, B5E838D11F7E6DA5, F45E3E3D120FAB34, B3D271288425E9AB);
	}

	::System::Void A801D9DBF77AC5DF(::Proto::AddWorldOccupyDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A801D9DBF77AC5DF_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A34678ADA7404AA2(::System::UInt32 BED82EF4C4EBAFDB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A34678ADA7404AA2_OFFSET))(this, BED82EF4C4EBAFDB);
	}

	::System::Void F97E35CCB4856225(::miHoYo::HYG::Priority::PriorityInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Priority::PriorityInfoBase*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F97E35CCB4856225_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void B9DA065A5CCA7D22(::System::UInt32 B5E838D11F7E6DA5, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B9DA065A5CCA7D22_OFFSET))(this, B5E838D11F7E6DA5, B3D271288425E9AB);
	}

	::Proto::WorldOccupyData* F90568F17EDADD19(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::Proto::WorldOccupyData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F90568F17EDADD19_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Boolean BFCCEAB171A8CBD1(::System::Single& AC5EEC45FBF9DC6A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BFCCEAB171A8CBD1_OFFSET))(this, AC5EEC45FBF9DC6A);
	}

	::System::Void EE7BCA64B123AFCC(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 E4E28AFF57F21B8A, ::Proto::WorldOccupyType F45E3E3D120FAB34, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Proto::WorldOccupyType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_EE7BCA64B123AFCC_OFFSET))(this, B5E838D11F7E6DA5, E4E28AFF57F21B8A, F45E3E3D120FAB34, B3D271288425E9AB);
	}

	::System::Boolean E152207A00791B09(::System::UInt32 B5E838D11F7E6DA5, ::FFC503CD2006C7A3_F1837A6E4644EFA9& A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FFC503CD2006C7A3_F1837A6E4644EFA9&))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_E152207A00791B09_OFFSET))(this, B5E838D11F7E6DA5, A4976DFCF4542F84);
	}

	::System::Void F33D9C4E119DDFF1(::System::Collections::Generic::List_1<::System::UInt32>* B6965D4F761F2133, ::Proto::WorldOccupyType F45E3E3D120FAB34, ::System::Action_2<::System::Boolean, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*>* B3D271288425E9AB, ::System::Action_1<::System::Boolean>* A75FEDB0B4765089)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::Proto::WorldOccupyType, ::System::Action_2<::System::Boolean, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F33D9C4E119DDFF1_OFFSET))(this, B6965D4F761F2133, F45E3E3D120FAB34, B3D271288425E9AB, A75FEDB0B4765089);
	}

	static ::System::Boolean AF1C459352E2B890(::System::UInt64 AFCA99D64D1661F2, ::System::UInt64 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_AF1C459352E2B890_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}

	::System::Boolean BACA924AF195ABA3(::System::UInt32 F342E1E0860FA90A, ::Proto::WorldOccupyType& F45E3E3D120FAB34)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType&))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BACA924AF195ABA3_OFFSET))(this, F342E1E0860FA90A, F45E3E3D120FAB34);
	}

	::System::Void FA50ABF30736C425()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_FA50ABF30736C425_OFFSET))(this);
	}

	::System::Boolean BCCDC602E4742C7A_1(::System::UInt32 B5E838D11F7E6DA5, ::Proto::WorldOccupyType F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BCCDC602E4742C7A_1_OFFSET))(this, B5E838D11F7E6DA5, F001312809ED3B48);
	}

	::System::Boolean A7ABCDC0B8C097B8(::System::UInt32 F342E1E0860FA90A, ::Proto::WorldOccupyType& F45E3E3D120FAB34)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType&))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_A7ABCDC0B8C097B8_OFFSET))(this, F342E1E0860FA90A, F45E3E3D120FAB34);
	}

	::System::Boolean AACE8478C5373C99(::System::UInt32 B5E838D11F7E6DA5, ::Proto::WorldOccupyType F45E3E3D120FAB34, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::WorldOccupyType, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_AACE8478C5373C99_OFFSET))(this, B5E838D11F7E6DA5, F45E3E3D120FAB34, B3D271288425E9AB);
	}

	::System::Void ED1BBFCAD893BD81_1(::miHoYo::HYG::Priority::PriorityInfoType A67989379FA52422, ::System::UInt32 B9E75BAB144B30D6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Priority::PriorityInfoType, ::System::UInt32))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_ED1BBFCAD893BD81_1_OFFSET))(this, A67989379FA52422, B9E75BAB144B30D6);
	}

	::System::Void BFC34DB7C44251FC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BFC34DB7C44251FC_OFFSET))(this);
	}

	::System::Void B7B0E934C86EED01(::Proto::WorldSceneOccupyOperationRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperationRsp*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_B7B0E934C86EED01_OFFSET))(this, B211F7802949BF11);
	}

	static ::System::Boolean AAD7538F7CAE4276(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Boolean(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_AAD7538F7CAE4276_OFFSET))(B3D271288425E9AB);
	}
};
