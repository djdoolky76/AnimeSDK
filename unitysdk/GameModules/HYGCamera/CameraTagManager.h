#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::HYGCamera { class CameraTag; }
namespace GameModules::HYGCamera { class CameraTagNodeData; }
namespace GameModules::HYGCamera { class CameraTagTreeNode; }
namespace System { class Random; }
namespace System { class String; }
namespace System { template <typename T> class Lazy_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_BUILDFULLPATH_OFFSET UNITYSDK_OFFSET(0xABE4640)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_BUILDTREEFROMNODES_OFFSET UNITYSDK_OFFSET(0xABE1070)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_COLLECTNODES_OFFSET UNITYSDK_OFFSET(0xABE2EA0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_COPYLEAFTAG_OFFSET UNITYSDK_OFFSET(0xABE1920)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_CREATELEAFTAG_OFFSET UNITYSDK_OFFSET(0xABE1B40)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_CREATEROOTANDSAVE_OFFSET UNITYSDK_OFFSET(0xABE1680)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GENERATENEWID_OFFSET UNITYSDK_OFFSET(0xABE2B50)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETALLTAGS_OFFSET UNITYSDK_OFFSET(0xABE4100)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETCHILDTAGSBYGUID_OFFSET UNITYSDK_OFFSET(0xABE5670)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETCHILDTAGS_1_OFFSET UNITYSDK_OFFSET(0xABE51C0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETCHILDTAGS_OFFSET UNITYSDK_OFFSET(0xABE20E0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETDISPLAYNAMEBYGUID_OFFSET UNITYSDK_OFFSET(0xABE3260)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETDISPLAYNAMEBYID_OFFSET UNITYSDK_OFFSET(0xABE3380)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xABE0630)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETFULLPATHBYID_OFFSET UNITYSDK_OFFSET(0xABE4530)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETNODENAMEBYID_OFFSET UNITYSDK_OFFSET(0xABE4880)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETPARENTTAGBYGUID_OFFSET UNITYSDK_OFFSET(0xABE2470)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETPARENTTAG_OFFSET UNITYSDK_OFFSET(0xABE2590)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETROOTTAG_OFFSET UNITYSDK_OFFSET(0xABE26B0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETTAGBYGUID_OFFSET UNITYSDK_OFFSET(0xABE4BC0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETTAGBYID_OFFSET UNITYSDK_OFFSET(0xABE4000)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETTAGBYNAME_OFFSET UNITYSDK_OFFSET(0xABE1F90)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETTAGNAMEBYGUID_OFFSET UNITYSDK_OFFSET(0xABE4410)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GET_ALLNODES_OFFSET UNITYSDK_OFFSET(0xABE30F0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xABE27F0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GET_ROOTNODE_OFFSET UNITYSDK_OFFSET(0xABE4BB0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xABE4400)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GUIDTOTAGNAME_OFFSET UNITYSDK_OFFSET(0xABE5370)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_HASCHILDWITHNAME_OFFSET UNITYSDK_OFFSET(0xABE0AA0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_HASTAG_OFFSET UNITYSDK_OFFSET(0xABE59C0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xABE29C0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISCHILDOF_OFFSET UNITYSDK_OFFSET(0xABE0760)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISCHILDWITHGUID_OFFSET UNITYSDK_OFFSET(0xABE5500)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISCHILDWITHTAG_OFFSET UNITYSDK_OFFSET(0xABE4980)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISDESCENDANT_OFFSET UNITYSDK_OFFSET(0xABE2850)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISDIRECTCHILDOF_OFFSET UNITYSDK_OFFSET(0xABE3E00)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISDIRECTCHILDTAG_OFFSET UNITYSDK_OFFSET(0xABE4CE0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISTAGVALID_1_OFFSET UNITYSDK_OFFSET(0xABE3670)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISTAGVALID_OFFSET UNITYSDK_OFFSET(0xABE3480)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_LOADTAGS_OFFSET UNITYSDK_OFFSET(0xABE3100)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_MOVETAG_OFFSET UNITYSDK_OFFSET(0xABE4E60)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REBUILDNAMEINDEX_OFFSET UNITYSDK_OFFSET(0xABE0E60)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_RELOAD_OFFSET UNITYSDK_OFFSET(0xABE2920)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REMOVENAMEINDEXRECURSIVE_OFFSET UNITYSDK_OFFSET(0xABE0CB0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REMOVENODE_OFFSET UNITYSDK_OFFSET(0xABE04B0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REMOVETAGBYGUID_OFFSET UNITYSDK_OFFSET(0xABE5AE0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REMOVETAGBYID_OFFSET UNITYSDK_OFFSET(0xABE03C0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_RENAMETAG_OFFSET UNITYSDK_OFFSET(0xABE0880)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_SAVETAGS_OFFSET UNITYSDK_OFFSET(0xABE23D0)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_TAGNAMETOID_OFFSET UNITYSDK_OFFSET(0xABE5830)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_TRYCREATETAG_OFFSET UNITYSDK_OFFSET(0xABE3750)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_TRYREMOVETAG_OFFSET UNITYSDK_OFFSET(0xABE2D80)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xABE3F10)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xABE4B00)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int CameraTagManager_TypeDefinitionIndex = 4480;

	class CameraTagManager : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_TagDataFilePath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CameraTagManager_TypeDefinitionIndex)->GetStaticField(0xB040, 2);
		}
		static ::System::Random** StaticGet__random()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(CameraTagManager_TypeDefinitionIndex)->GetStaticField(0xB048, 2);
		}
		static ::System::Lazy_1<::GameModules::HYGCamera::CameraTagManager*>** StaticGet_lazy()
		{
			return (::System::Lazy_1<::GameModules::HYGCamera::CameraTagManager*>**)Il2CppClass::FromTypeDefinitionIndex(CameraTagManager_TypeDefinitionIndex)->GetStaticField(0xB050, 2);
		}
		// static const ::System::String* RootTagName; // 0x0
		// static const ::System::Char DELIMITER = 0x2E; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::GameModules::HYGCamera::CameraTagTreeNode*>* _nameToNode; // 0x10
		::GameModules::HYGCamera::CameraTagTreeNode* _root; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::GameModules::HYGCamera::CameraTagTreeNode*>* _idToNode; // 0x20
		::System::Boolean isInitialized; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 _version; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER__CTOR_OFFSET))(this);
		}

		::System::Boolean RemoveTagById(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REMOVETAGBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::String* GetDisplayName(::System::String* E72A154589408072)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETDISPLAYNAME_OFFSET))(this, E72A154589408072);
		}

		::System::Boolean IsChildOf(::System::UInt32 F000F3B4003418EA, ::System::UInt32 F4EC3E0F3F6A1787)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISCHILDOF_OFFSET))(this, F000F3B4003418EA, F4EC3E0F3F6A1787);
		}

		::System::Boolean RenameTag(::System::UInt32 F91819856C862CCF, ::System::String* E2942BE894ED5B6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_RENAMETAG_OFFSET))(this, F91819856C862CCF, E2942BE894ED5B6A);
		}

		::System::Void BuildTreeFromNodes(::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTagNodeData*>* B4B27C462AFCD8FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTagNodeData*>*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_BUILDTREEFROMNODES_OFFSET))(this, B4B27C462AFCD8FA);
		}

		::GameModules::HYGCamera::CameraTag* CopyLeafTag(::System::UInt32 AEC32F366E95B7E7)
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_COPYLEAFTAG_OFFSET))(this, AEC32F366E95B7E7);
		}

		::System::Void RemoveNameIndexRecursive(::GameModules::HYGCamera::CameraTagTreeNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::GameModules::HYGCamera::CameraTagTreeNode*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REMOVENAMEINDEXRECURSIVE_OFFSET))(this, B689296A1EA608B3);
		}

		::GameModules::HYGCamera::CameraTag* GetTagByName(::System::String* E72A154589408072)
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETTAGBYNAME_OFFSET))(this, E72A154589408072);
		}

		::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTag*>* GetChildTags(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTag*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETCHILDTAGS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void SaveTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_SAVETAGS_OFFSET))(this);
		}

		::GameModules::HYGCamera::CameraTag* GetParentTagByGuid(::System::String* FACD45542242DFC4)
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETPARENTTAGBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		static ::GameModules::HYGCamera::CameraTag* GetRootTag()
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)())((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETROOTTAG_OFFSET))();
		}

		::System::Boolean IsDescendant(::GameModules::HYGCamera::CameraTagTreeNode* E441F0D4C9D0A287, ::GameModules::HYGCamera::CameraTagTreeNode* B54DF10567FB0A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::GameModules::HYGCamera::CameraTagTreeNode*, ::GameModules::HYGCamera::CameraTagTreeNode*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISDESCENDANT_OFFSET))(this, E441F0D4C9D0A287, B54DF10567FB0A5B);
		}

		::System::Void Reload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_RELOAD_OFFSET))(this);
		}

		::System::UInt32 GenerateNewId(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* E7E2C32F16BB2401)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GENERATENEWID_OFFSET))(this, E7E2C32F16BB2401);
		}

		::System::Boolean TryRemoveTag(::System::String* E72A154589408072)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_TRYREMOVETAG_OFFSET))(this, E72A154589408072);
		}

		::System::Void CollectNodes(::GameModules::HYGCamera::CameraTagTreeNode* B689296A1EA608B3, ::System::UInt32 F4EC3E0F3F6A1787, ::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTagNodeData*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::GameModules::HYGCamera::CameraTagTreeNode*, ::System::UInt32, ::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTagNodeData*>*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_COLLECTNODES_OFFSET))(this, B689296A1EA608B3, F4EC3E0F3F6A1787, E35136D3F9C59332);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::GameModules::HYGCamera::CameraTagTreeNode*>* get_AllNodes()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::GameModules::HYGCamera::CameraTagTreeNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GET_ALLNODES_OFFSET))(this);
		}

		::GameModules::HYGCamera::CameraTag* GetParentTag(::System::UInt32 F91819856C862CCF)
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETPARENTTAG_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean RemoveNode(::GameModules::HYGCamera::CameraTagTreeNode* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::GameModules::HYGCamera::CameraTagTreeNode*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REMOVENODE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void RebuildNameIndex(::GameModules::HYGCamera::CameraTagTreeNode* B689296A1EA608B3, ::System::String* E1B21DC98007833E)
		{
			return ((::System::Void(*)(::PVOID, ::GameModules::HYGCamera::CameraTagTreeNode*, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REBUILDNAMEINDEX_OFFSET))(this, B689296A1EA608B3, E1B21DC98007833E);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_INIT_OFFSET))(this);
		}

		::System::String* GetDisplayNameByGuid(::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETDISPLAYNAMEBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean IsTagValid(::System::String* FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISTAGVALID_OFFSET))(this, FACD45542242DFC4);
		}

		::GameModules::HYGCamera::CameraTag* TryCreateTag(::System::String* E72A154589408072)
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_TRYCREATETAG_OFFSET))(this, E72A154589408072);
		}

		::System::Boolean IsTagValid_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISTAGVALID_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsDirectChildOf(::System::UInt32 F000F3B4003418EA, ::System::UInt32 F4EC3E0F3F6A1787)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISDIRECTCHILDOF_OFFSET))(this, F000F3B4003418EA, F4EC3E0F3F6A1787);
		}

		static ::GameModules::HYGCamera::CameraTagManager* get_Instance()
		{
			return ((::GameModules::HYGCamera::CameraTagManager*(*)())((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GET_INSTANCE_OFFSET))();
		}

		::GameModules::HYGCamera::CameraTag* GetTagById(::System::UInt32 F91819856C862CCF)
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETTAGBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GameModules::HYGCamera::CameraTag*>* GetAllTags()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GameModules::HYGCamera::CameraTag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETALLTAGS_OFFSET))(this);
		}

		::System::Int32 get_Version()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GET_VERSION_OFFSET))(this);
		}

		::System::String* GetTagNameByGuid(::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETTAGNAMEBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::String* GetFullPathById(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETFULLPATHBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::String* GetNodeNameById(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETNODENAMEBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsChildWithTag(::System::String* F8E8C33B35254D74, ::System::String* FE8E132143A1172C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISCHILDWITHTAG_OFFSET))(this, F8E8C33B35254D74, FE8E132143A1172C);
		}

		::System::Boolean HasChildWithName(::GameModules::HYGCamera::CameraTagTreeNode* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::GameModules::HYGCamera::CameraTagTreeNode*, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_HASCHILDWITHNAME_OFFSET))(this, EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
		}

		::System::Void LoadTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_LOADTAGS_OFFSET))(this);
		}

		::GameModules::HYGCamera::CameraTagTreeNode* get_RootNode()
		{
			return ((::GameModules::HYGCamera::CameraTagTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GET_ROOTNODE_OFFSET))(this);
		}

		::GameModules::HYGCamera::CameraTag* GetTagByGuid(::System::String* FACD45542242DFC4)
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETTAGBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean IsDirectChildTag(::System::String* F8E8C33B35254D74, ::System::String* FE8E132143A1172C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISDIRECTCHILDTAG_OFFSET))(this, F8E8C33B35254D74, FE8E132143A1172C);
		}

		::System::Boolean MoveTag(::System::UInt32 F91819856C862CCF, ::System::UInt32 ABF36E323115B770)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_MOVETAG_OFFSET))(this, F91819856C862CCF, ABF36E323115B770);
		}

		::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTag*>* GetChildTags_1(::System::String* E72A154589408072)
		{
			return ((::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTag*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETCHILDTAGS_1_OFFSET))(this, E72A154589408072);
		}

		static ::System::String* GuidToTagName(::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GUIDTOTAGNAME_OFFSET))(FACD45542242DFC4);
		}

		::System::Boolean IsChildWithGuid(::System::String* F5EBCD913B62BBE6, ::System::String* FB3085866DB26BCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_ISCHILDWITHGUID_OFFSET))(this, F5EBCD913B62BBE6, FB3085866DB26BCF);
		}

		::GameModules::HYGCamera::CameraTag* CreateLeafTag(::System::UInt32 F4EC3E0F3F6A1787, ::System::String* BA9F855E0D96469E)
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_CREATELEAFTAG_OFFSET))(this, F4EC3E0F3F6A1787, BA9F855E0D96469E);
		}

		::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTag*>* GetChildTagsByGuid(::System::String* FACD45542242DFC4)
		{
			return ((::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTag*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETCHILDTAGSBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		static ::System::UInt32 TagNameToId(::System::String* E72A154589408072)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_TAGNAMETOID_OFFSET))(E72A154589408072);
		}

		::System::String* BuildFullPath(::GameModules::HYGCamera::CameraTagTreeNode* B689296A1EA608B3)
		{
			return ((::System::String*(*)(::PVOID, ::GameModules::HYGCamera::CameraTagTreeNode*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_BUILDFULLPATH_OFFSET))(this, B689296A1EA608B3);
		}

		::System::String* GetDisplayNameById(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_GETDISPLAYNAMEBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void CreateRootAndSave()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_CREATEROOTANDSAVE_OFFSET))(this);
		}

		::System::Boolean HasTag(::System::String* E72A154589408072)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_HASTAG_OFFSET))(this, E72A154589408072);
		}

		::System::Boolean RemoveTagByGuid(::System::String* FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER_REMOVETAGBYGUID_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
