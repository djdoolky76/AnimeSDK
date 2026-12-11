#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/ENetReason.h"
#include "unitysdk/miHoYo/HYG/Network/ClientState.h"
#include "unitysdk/miHoYo/HYG/Network/ClientType.h"
#include "unitysdk/miHoYo/HYG/Network/DispatchServerType.h"
#include "unitysdk/miHoYo/HYG/Network/NetError.h"
#include "unitysdk/miHoYo/HYG/Network/NetManager_GateConnectResult.h"
#include "unitysdk/miHoYo/HYG/Network/NetManager_PlayerSwitchGatePhase.h"
#include "unitysdk/miHoYo/HYG/Network/NetState.h"
#include "unitysdk/miHoYo/HYG/Network/ReLoginType.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/BD61BA4E647DFE93.h"
#include "unitysdk/System/DateTime.h"

class A194B13FC5822776;
class F0DEC767047ED33D;
class F52FC0D6676F30D4;
namespace Proto { class PlayerSwitchGateNotify; }
namespace Proto { class PlayerSwitchGateRsp; }
namespace Proto { class RegionInfo; }
namespace Proto { class SelfEnterSceneNotify; }
namespace Proto { class StopServerInfo; }
namespace System { class Action; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class Stopwatch; }
namespace System::Net { class IPAddress; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine::Networking { class UnityWebRequest; }
namespace miHoYo::HYG { class GameConfig; }
namespace miHoYo::HYG::Network { class NetCoroutine; }
namespace miHoYo::HYG::Network { class NetManager_GateDnsState; }
namespace miHoYo::HYG::Network { class NetManager_NetErrorPack; }
namespace miHoYo::HYG::Network { class NetManager_NetInfoPack; }
namespace miHoYo::HYG::Network { class NetManager_NetWaitPack; }
namespace miHoYo::HYG::Network { class NetManager_PlayerSwitchGateContext; }
namespace miHoYo::HYG::Network { class NetProcessBase; }
namespace miHoYo::HYG::Network { class SecondDispatchProc; }
namespace miHoYo::HYG::Network { class ServerConfigAddress; }
namespace miHoYo::HYG::Network { class ServerConfigPattern; }
namespace miHoYo::HYG::Network { class ServerLRUList; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_ADDADDRESS_OFFSET UNITYSDK_OFFSET(0xB059BA0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ADDGATEADDRESS_1_OFFSET UNITYSDK_OFFSET(0xB0557D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ADDGATEADDRESS_OFFSET UNITYSDK_OFFSET(0xB04F3E0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ADDPACKETCACHE_OFFSET UNITYSDK_OFFSET(0xB04ECB0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BEGINPLAYERSWITCHGATECONNECTPHASE_OFFSET UNITYSDK_OFFSET(0xB052600)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BEGINPLAYERSWITCHGATECONTROLLEDDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB0526B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BEGINPLAYERSWITCHGATEHANDSHAKEPHASE_OFFSET UNITYSDK_OFFSET(0xB057AC0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BGSECONDDISPATCHWRAPPER_OFFSET UNITYSDK_OFFSET(0xB0581F0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_BUILDSTOPSERVERMESSAGE_OFFSET UNITYSDK_OFFSET(0xB058BB0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CALCULATEWAITTIME_OFFSET UNITYSDK_OFFSET(0xB04DC30)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CANCELGATECONNECT_OFFSET UNITYSDK_OFFSET(0xB0550F0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CANCELPLAYERSWITCHGATEPENDINGCONNECT_OFFSET UNITYSDK_OFFSET(0xB0536F0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CHECKCONNECTFROMBACK_OFFSET UNITYSDK_OFFSET(0xB057430)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xB053F70)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CLEARSECONDDISPATCHDATA_OFFSET UNITYSDK_OFFSET(0xB0580B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CLEARSELECTION_OFFSET UNITYSDK_OFFSET(0xB04EA40)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CLEARSERVERPATTERN_OFFSET UNITYSDK_OFFSET(0xB04A060)
#define MIHOYO_HYG_NETWORK_NETMANAGER_COMMITGATECONNECTED_OFFSET UNITYSDK_OFFSET(0xB0498B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_COMPLETEONEDISPATCHRTTPROBE_OFFSET UNITYSDK_OFFSET(0xB053180)
#define MIHOYO_HYG_NETWORK_NETMANAGER_COMPLETEPLAYERSWITCHGATESUCCESS_OFFSET UNITYSDK_OFFSET(0xB055500)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CONNECTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB04DDE0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CONNECTGAMESERVER_OFFSET UNITYSDK_OFFSET(0xB055AD0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_CONNECTGATESERVER_OFFSET UNITYSDK_OFFSET(0xB050CB0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xB054AD0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_DISCONNECTGAMESERVER_OFFSET UNITYSDK_OFFSET(0xB04BC90)
#define MIHOYO_HYG_NETWORK_NETMANAGER_DISCONNECT_OFFSET UNITYSDK_OFFSET(0xB052890)
#define MIHOYO_HYG_NETWORK_NETMANAGER_FAILGATECONNECT_OFFSET UNITYSDK_OFFSET(0xB049C30)
#define MIHOYO_HYG_NETWORK_NETMANAGER_FAILPLAYERSWITCHGATE_OFFSET UNITYSDK_OFFSET(0xB04FE10)
#define MIHOYO_HYG_NETWORK_NETMANAGER_FINISHALLPINGDISPATCHADDRESS_OFFSET UNITYSDK_OFFSET(0xB049F80)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GATECONNECTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB055930)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GATENOWMS_OFFSET UNITYSDK_OFFSET(0xB049AA0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETALLADDRESS_OFFSET UNITYSDK_OFFSET(0xB04E220)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETCLIENTRTT_OFFSET UNITYSDK_OFFSET(0xB0560D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETCLIENT_OFFSET UNITYSDK_OFFSET(0xB059200)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETCURRENTSERVERCONFIG_OFFSET UNITYSDK_OFFSET(0xB04A910)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETDATETIMEFROMTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xB04A9D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETDEFAULTSERVERCONFIG_OFFSET UNITYSDK_OFFSET(0xB059D60)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETDISPATCHALIVEURL_OFFSET UNITYSDK_OFFSET(0xB050700)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETIP_OFFSET UNITYSDK_OFFSET(0xB055360)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETNEXTCLIENTMESSAGEID_OFFSET UNITYSDK_OFFSET(0xB059080)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETNEXTCLIENTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0xB056CF0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GETSOCKETSTATE_OFFSET UNITYSDK_OFFSET(0xB04ED50)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_CLIENTTYPE_OFFSET UNITYSDK_OFFSET(0xB051670)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_CURREGIONINFO_OFFSET UNITYSDK_OFFSET(0xB04DD60)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_CURSTOPSERVERINFO_OFFSET UNITYSDK_OFFSET(0xB058910)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_DEFERCONNECTONLOGINSCENE_OFFSET UNITYSDK_OFFSET(0xB04E690)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_HASPLAYERSWITCHGATEDISCONNECTCOMPLETED_OFFSET UNITYSDK_OFFSET(0xB059D40)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_HASPLAYERSWITCHGATESCENEENTERED_OFFSET UNITYSDK_OFFSET(0xB04ECA0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_HASPLAYERSWITCHGATESOCKETBROKEN_OFFSET UNITYSDK_OFFSET(0xB059D30)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISDISPATCHRTTPROBECOMPLETE_OFFSET UNITYSDK_OFFSET(0xB0585C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISGATECONNECTFAILED_OFFSET UNITYSDK_OFFSET(0xB0591F0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISGATECONNECTSUCCEEDED_OFFSET UNITYSDK_OFFSET(0xB0592C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISGATECONNECTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB04BFD0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISPLAYERSWITCHGATEINPROGRESS_OFFSET UNITYSDK_OFFSET(0xB05A160)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISPLAYERSWITCHGATEWAITINGSCENE_OFFSET UNITYSDK_OFFSET(0xB050B70)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISSOCKETCONNECTED_OFFSET UNITYSDK_OFFSET(0xB054AC0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_LASTIPADDRESS_OFFSET UNITYSDK_OFFSET(0xB053080)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_MNETSTATE_OFFSET UNITYSDK_OFFSET(0xB055330)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATECONNECTHOST_OFFSET UNITYSDK_OFFSET(0xB04C0B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATECONNECTPORT_OFFSET UNITYSDK_OFFSET(0xB0598A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATECONNECTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB056E40)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATEDISCONNECTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB04A9B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATEENTERSCENETIMEOUT_OFFSET UNITYSDK_OFFSET(0xB04E670)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATEHANDSHAKETIMEOUT_OFFSET UNITYSDK_OFFSET(0xB055AB0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATESOCKETTYPE_OFFSET UNITYSDK_OFFSET(0xB050C90)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATETICKET_OFFSET UNITYSDK_OFFSET(0xB04EC60)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATEUID_OFFSET UNITYSDK_OFFSET(0xB04EC80)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_SERVERLRULIST_OFFSET UNITYSDK_OFFSET(0xB049720)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GET_USEPACKETSTRUCT_OFFSET UNITYSDK_OFFSET(0xB052D60)
#define MIHOYO_HYG_NETWORK_NETMANAGER_GOBACKHOMEINTERNAL_OFFSET UNITYSDK_OFFSET(0xB0513A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEERRORINTERNAL_OFFSET UNITYSDK_OFFSET(0xB04FAD0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEERROR_1_OFFSET UNITYSDK_OFFSET(0xB04BF00)
#define MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEERROR_2_OFFSET UNITYSDK_OFFSET(0xB049DB0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEERROR_OFFSET UNITYSDK_OFFSET(0xB049D00)
#define MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEPLAYERSWITCHGATEDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB0529C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_HANDLERETCODE_OFFSET UNITYSDK_OFFSET(0xB04EE80)
#define MIHOYO_HYG_NETWORK_NETMANAGER_HANDLESDKMESSAGE_OFFSET UNITYSDK_OFFSET(0xB04B5C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_HASSERVERSELECTHISTORY_OFFSET UNITYSDK_OFFSET(0xB04BFE0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_INITASSIGNMENTS_OFFSET UNITYSDK_OFFSET(0xB04B190)
#define MIHOYO_HYG_NETWORK_NETMANAGER_INITCLIENT_OFFSET UNITYSDK_OFFSET(0xB052AA0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xB0514C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ISCONNECT_OFFSET UNITYSDK_OFFSET(0xB056010)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ISGATELOOPBACKREJECTED_OFFSET UNITYSDK_OFFSET(0xB053D00)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ISINLOGOORLOADING_OFFSET UNITYSDK_OFFSET(0xB0540B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ISSECONDDISPATCHREADY_OFFSET UNITYSDK_OFFSET(0xB0538A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ISUSABLEGATEADDRESS_OFFSET UNITYSDK_OFFSET(0xB04F620)
#define MIHOYO_HYG_NETWORK_NETMANAGER_LATETICK_OFFSET UNITYSDK_OFFSET(0xB057BA0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_NETREACHABILITY_OFFSET UNITYSDK_OFFSET(0xB054DC0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_NETWORKTICK_OFFSET UNITYSDK_OFFSET(0xB0523B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xB051D80)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ONCONNECTEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB0584D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ONDISCONNECTEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB054E80)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ONGATERESOLVECOMPLETED_OFFSET UNITYSDK_OFFSET(0xB057100)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ONLOADINGSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xB052D70)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ONPLAYERSWITCHGATESCENENOTIFY_OFFSET UNITYSDK_OFFSET(0xB04DFA0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ONRECEIVEPACKETSTRUCT_OFFSET UNITYSDK_OFFSET(0xB053DB0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_ONRECEIVEPACKET_OFFSET UNITYSDK_OFFSET(0xB056F50)
#define MIHOYO_HYG_NETWORK_NETMANAGER_PINGALLDISPATCHADDRESS_OFFSET UNITYSDK_OFFSET(0xB04E580)
#define MIHOYO_HYG_NETWORK_NETMANAGER_PINGREGIONADDRESS_OFFSET UNITYSDK_OFFSET(0xB0578A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_PREPAREPLAYERSWITCHGATERECONNECTSTATE_OFFSET UNITYSDK_OFFSET(0xB0579A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_RELEASEDISPATCHRTTREQUEST_OFFSET UNITYSDK_OFFSET(0xB053540)
#define MIHOYO_HYG_NETWORK_NETMANAGER_RELOADRES_OFFSET UNITYSDK_OFFSET(0xB0598C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_RELOGINEND_OFFSET UNITYSDK_OFFSET(0xB053090)
#define MIHOYO_HYG_NETWORK_NETMANAGER_RELOGIN_OFFSET UNITYSDK_OFFSET(0xB050350)
#define MIHOYO_HYG_NETWORK_NETMANAGER_REMOVECACHE_OFFSET UNITYSDK_OFFSET(0xB0575D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_REQUESTSECONDDISPATCHINBACKGROUND_OFFSET UNITYSDK_OFFSET(0xB057D20)
#define MIHOYO_HYG_NETWORK_NETMANAGER_RESETPLAYERSWITCHGATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB0500B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_RESETSERVERSTOP_OFFSET UNITYSDK_OFFSET(0xB051C60)
#define MIHOYO_HYG_NETWORK_NETMANAGER_RESTARTPROCESS_OFFSET UNITYSDK_OFFSET(0xB059A20)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SELECTSERVER_OFFSET UNITYSDK_OFFSET(0xB0585D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SENDPACKET_OFFSET UNITYSDK_OFFSET(0xB04E8E0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SETCLIENTNULL_1_OFFSET UNITYSDK_OFFSET(0xB059130)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SETCLIENTNULL_OFFSET UNITYSDK_OFFSET(0xB056DA0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SETPINGINTERVAL_OFFSET UNITYSDK_OFFSET(0xB0551D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SETSERVERSTOP_OFFSET UNITYSDK_OFFSET(0xB056E60)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SET_CURREGIONINFO_OFFSET UNITYSDK_OFFSET(0xB052220)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SET_CURSTOPSERVERINFO_OFFSET UNITYSDK_OFFSET(0xB051D40)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SET_DEFERCONNECTONLOGINSCENE_OFFSET UNITYSDK_OFFSET(0xB05A140)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SET_ISDISPATCHRTTPROBECOMPLETE_OFFSET UNITYSDK_OFFSET(0xB052270)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SET_LASTIPADDRESS_OFFSET UNITYSDK_OFFSET(0xB04C760)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SET_MNETSTATE_OFFSET UNITYSDK_OFFSET(0xB052280)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SHOWERRORDIALOG_1_OFFSET UNITYSDK_OFFSET(0xB052040)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SHOWERRORDIALOG_OFFSET UNITYSDK_OFFSET(0xB051E20)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SHOWNETINFOPAGE_1_OFFSET UNITYSDK_OFFSET(0xB05A320)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SHOWNETINFOPAGE_OFFSET UNITYSDK_OFFSET(0xB0589B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SHOWSERVERSTOP_OFFSET UNITYSDK_OFFSET(0xB0592D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SORTBYREFERENCEOPTIMIZED_OFFSET UNITYSDK_OFFSET(0xB04C260)
#define MIHOYO_HYG_NETWORK_NETMANAGER_SORTSERVERLIST_OFFSET UNITYSDK_OFFSET(0xB04C520)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STARTALLPINGDISPATCHADDRESS_OFFSET UNITYSDK_OFFSET(0xB04E070)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STARTCONNECT_OFFSET UNITYSDK_OFFSET(0xB04C770)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB04DEE0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STARTGATERESOLVE_OFFSET UNITYSDK_OFFSET(0xB04E6A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STARTGOBACKHOME_OFFSET UNITYSDK_OFFSET(0xB053230)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STARTPLAYERSWITCHGATE_OFFSET UNITYSDK_OFFSET(0xB054180)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STARTPRECONNECT_OFFSET UNITYSDK_OFFSET(0xB051680)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STOPALLACTIVEDISPATCHRTTREQUESTS_OFFSET UNITYSDK_OFFSET(0xB04ABB0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STOPALLPINGDISPATCHADDRESS_OFFSET UNITYSDK_OFFSET(0xB04A580)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STOPCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB0556B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STOPGATECOROUTINE_OFFSET UNITYSDK_OFFSET(0xB0582F0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_STOPPROCESS_OFFSET UNITYSDK_OFFSET(0xB04BD50)
#define MIHOYO_HYG_NETWORK_NETMANAGER_TICKASSIGNMENTS_OFFSET UNITYSDK_OFFSET(0xB0524D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xB0522B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_TRYBEGINCONNECT_OFFSET UNITYSDK_OFFSET(0xB055D90)
#define MIHOYO_HYG_NETWORK_NETMANAGER_TRYBEGINPLAYERSWITCHGATECONNECT_OFFSET UNITYSDK_OFFSET(0xB050B80)
#define MIHOYO_HYG_NETWORK_NETMANAGER_TRYCLOSECLIENT_OFFSET UNITYSDK_OFFSET(0xB053A60)
#define MIHOYO_HYG_NETWORK_NETMANAGER_TRYCOMPLETEPLAYERSWITCHGATEHANDSHAKE_OFFSET UNITYSDK_OFFSET(0xB056200)
#define MIHOYO_HYG_NETWORK_NETMANAGER_TRYGETKCPPEERCONGESTION_OFFSET UNITYSDK_OFFSET(0xB051AC0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_TRYGETKCPWAITSND_OFFSET UNITYSDK_OFFSET(0xB05A170)
#define MIHOYO_HYG_NETWORK_NETMANAGER_VALIDATEPLAYERSWITCHGATECONTEXT_OFFSET UNITYSDK_OFFSET(0xB04EAE0)
#define MIHOYO_HYG_NETWORK_NETMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB053500)
#define MIHOYO_HYG_NETWORK_NETMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB04ADE0)
#define MIHOYO_HYG_NETWORK_NETMANAGER__HANDLESDKMESSAGE_B__100_0_OFFSET UNITYSDK_OFFSET(0xB053CD0)
#define MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_B__71_0_OFFSET UNITYSDK_OFFSET(0xB0585B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xB0592A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER___IFIXBASEPROXY_LATETICK_OFFSET UNITYSDK_OFFSET(0xB0498A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET UNITYSDK_OFFSET(0xB0592B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xB059D50)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_TypeDefinitionIndex = 6039;

	class NetManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		static ::System::Diagnostics::Stopwatch** StaticGet_GateConnectClock()
		{
			return (::System::Diagnostics::Stopwatch**)Il2CppClass::FromTypeDefinitionIndex(NetManager_TypeDefinitionIndex)->GetStaticField(0x72B8, 2);
		}
		static ::System::Int32* StaticGet_ReceivePacketCountFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NetManager_TypeDefinitionIndex)->GetStaticField(0x6060, 1);
		}
		static ::System::Int32* StaticGet_SendPacketCountFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NetManager_TypeDefinitionIndex)->GetStaticField(0x6064, 1);
		}
		static ::System::Int32* StaticGet_SendPacketCountSecond()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NetManager_TypeDefinitionIndex)->GetStaticField(0x6068, 1);
		}
		static ::miHoYo::HYG::Network::NetState* StaticGet__mNetState()
		{
			return (::miHoYo::HYG::Network::NetState*)Il2CppClass::FromTypeDefinitionIndex(NetManager_TypeDefinitionIndex)->GetStaticField(0x606C, 1);
		}
		static ::System::Single* StaticGet_Min_Retry_Interval()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NetManager_TypeDefinitionIndex)->GetStaticField(0x6070, 1);
		}
		static ::System::Int32* StaticGet__gateResolveInFlight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NetManager_TypeDefinitionIndex)->GetStaticField(0x6074, 1);
		}
		static ::System::Int32* StaticGet_PingReqInterval()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NetManager_TypeDefinitionIndex)->GetStaticField(0x6078, 1);
		}
		// static const ::System::Int32 MaxServerLruCount = 0xA; // 0x0
		// static const ::System::Single PingRegionAddressTimeoutSecond; // 0x0
		// static const ::System::Int32 LogoutAndBackHome = 0xA; // 0x0
		// static const ::System::Int32 BackHome = 0xB; // 0x0
		// static const ::System::Int32 QuitGame = 0xC; // 0x0
		// static const ::System::Int32 GateConnectMaxCandidates = 0x4; // 0x0
		// static const ::System::Int32 GateConnectAttemptTimeoutMs = 0x5DC; // 0x0
		// static const ::System::Int32 GateConnectResolveTimeoutMs = 0x3E8; // 0x0
		// static const ::System::Int32 GateConnectMaxResolveInFlight = 0x2; // 0x0
		// static const ::System::Int32 GateConnectDefaultTimeoutMs = 0x1388; // 0x0
		// static const ::System::Boolean USE_THREAD_PING = 0x0; // 0x0
		// static const ::System::Int32 MAX_CACHE_COUNT = 0x64; // 0x0
		// static const ::System::Single GoBackHomeDisconnectTimeoutSeconds; // 0x0
		::System::Collections::Generic::List_1<::F52FC0D6676F30D4*>* _assignments; // 0x18
		::miHoYo::HYG::Network::ServerLRUList* _serverLruList; // 0x20
		::HYGProtoTool::ProtoRef_1<::Proto::StopServerInfo*> _curStopServerInfoRef; // 0x28
		::System::Byte _padding0[0x8];
		::System::String* curStopServerMsg; // 0x38
		::System::Net::IPAddress* _lastIPAddress_k__BackingField; // 0x40
		::UnityEngine::Coroutine* _pingAllRegionAddressCoroutine; // 0x48
		::miHoYo::HYG::Network::NetCoroutine* _coroutine; // 0x50
		::System::String* curServerName; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Coroutine*>* _allAddressPingCoroutines; // 0x60
		::System::Collections::Generic::List_1<::F0DEC767047ED33D*>* packetCache; // 0x68
		::UnityEngine::Coroutine* _bgSecondDispatchCoroutine; // 0x70
		::System::String* _bgDispatchedServerName; // 0x78
		::System::Collections::Generic::HashSet_1<::UnityEngine::Networking::UnityWebRequest*>* _activeDispatchRttRequests; // 0x80
		::HYGProtoTool::ProtoRef_1<::Proto::RegionInfo*> _curRegionInfoRef; // 0x88
		::System::Byte _padding1[0x8];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action*>* cacheCallbackDic; // 0x98
		::miHoYo::HYG::Network::ServerConfigAddress* curServerConfig; // 0xA0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Network::NetProcessBase*>* _processes; // 0xA8
		::miHoYo::HYG::Network::NetManager_PlayerSwitchGateContext* _playerSwitchGateContext; // 0xB0
		::miHoYo::HYG::Network::NetManager_NetWaitPack* _waitPack; // 0xB8
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Network::DispatchServerType, ::miHoYo::HYG::Network::ServerConfigPattern*>* serverPatterns; // 0xC0
		::A194B13FC5822776* _client; // 0xC8
		::UnityEngine::Coroutine* _gateCoroutine; // 0xD0
		::System::Action* runInMain; // 0xD8
		::System::Single _connectStartTime; // 0xE0
		::System::Int32 _reLoginTryCount; // 0xE4
		::System::Boolean isGoBackHome; // 0xE8
		::System::Boolean _gateConnectTimeout; // 0xE9
		::System::Boolean _hasFocus; // 0xEA
		::System::Boolean _playerSwitchGateSocketBroken; // 0xEB
		::System::Boolean _hasStartProcess; // 0xEC
		::System::Boolean _isPlayerSwitchGateFallbacking; // 0xED
		::System::Boolean _isInLoading; // 0xEE
		::System::Boolean _isPlayerSwitchGateInProgress; // 0xEF
		::miHoYo::HYG::Network::NetManager_GateConnectResult _gateResult; // 0xF0
		::System::Int32 _gateVersion; // 0xF4
		::System::UInt32 _clientMessageId; // 0xF8
		::miHoYo::HYG::Network::ReLoginType reloginType; // 0xFC
		::Proto::ENetReason _playerSwitchGateLastDisconnectReason; // 0x100
		::System::Boolean _hasReportedLoadingClose; // 0x104
		::System::Boolean _DeferConnectOnLoginScene_k__BackingField; // 0x105
		::System::Boolean _onNetWaitingShowing; // 0x106
		::System::Boolean _playerSwitchGatePreparedReconnectState; // 0x107
		::System::Int32 _clientGen; // 0x108
		::System::UInt32 _clientSequenceId; // 0x10C
		::System::Boolean _playerSwitchGateSceneEntered; // 0x110
		::System::Boolean _inProcessing; // 0x111
		::System::Boolean _isPlayerSwitchGateControlledDisconnect; // 0x112
		::System::Boolean displayBlackScreenAfterLightReLogin; // 0x113
		::System::Boolean _isSocketConnected; // 0x114
		::System::Boolean isReLogin; // 0x115
		::System::Boolean _hasReportedLoadingOpen; // 0x116
		::System::Boolean _isDispatchRttProbeComplete_k__BackingField; // 0x117
		::miHoYo::HYG::Network::ClientType _clientType; // 0x118
		::System::Single _pauseApplicationTime; // 0x11C
		::System::Double secondClock; // 0x120
		::miHoYo::HYG::Network::NetManager_PlayerSwitchGatePhase _playerSwitchGatePhase; // 0x128
		::System::UInt32 givenUID; // 0x12C
		::System::Double _gateDeadlineMs; // 0x130
		::System::Boolean handlingError; // 0x138
		::System::Boolean isServerStop; // 0x139
		::System::Boolean hasAddresses; // 0x13A
		::System::Boolean _playerSwitchGateDisconnectComplete; // 0x13B
		::System::Int32 _pendingDispatchRttCount; // 0x13C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::Network::ServerLRUList* get_serverLruList()
		{
			return ((::miHoYo::HYG::Network::ServerLRUList*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_SERVERLRULIST_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___IFIXBASEPROXY_LATETICK_OFFSET))(this);
		}

		::System::Boolean CommitGateConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_COMMITGATECONNECTED_OFFSET))(this);
		}

		::System::Void HandleError(::miHoYo::HYG::Network::NetError BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetError))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEERROR_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Void FinishAllPingDispatchAddress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_FINISHALLPINGDISPATCHADDRESS_OFFSET))(this);
		}

		::System::Void ClearServerPattern()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CLEARSERVERPATTERN_OFFSET))(this);
		}

		::miHoYo::HYG::Network::ServerConfigAddress* GetCurrentServerConfig()
		{
			return ((::miHoYo::HYG::Network::ServerConfigAddress*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETCURRENTSERVERCONFIG_OFFSET))(this);
		}

		::System::Single get_PlayerSwitchGateDisconnectTimeout()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATEDISCONNECTTIMEOUT_OFFSET))(this);
		}

		::System::DateTime GetDateTimeFromTimeStamp(::System::UInt32 E222FC30437B2E7A)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETDATETIMEFROMTIMESTAMP_OFFSET))(this, E222FC30437B2E7A);
		}

		::System::Void StopAllActiveDispatchRttRequests()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STOPALLACTIVEDISPATCHRTTREQUESTS_OFFSET))(this);
		}

		::System::Void InitAssignments()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_INITASSIGNMENTS_OFFSET))(this);
		}

		::System::Void HandleSdkMessage(::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Int32 F88DCDC400C60879, ::System::String* EE796DED5AB247FA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetError, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_HANDLESDKMESSAGE_OFFSET))(this, BF2D9C596B514F72, F88DCDC400C60879, EE796DED5AB247FA);
		}

		::System::Boolean get_IsGateConnectTimeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISGATECONNECTTIMEOUT_OFFSET))(this);
		}

		::System::Boolean HasServerSelectHistory()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_HASSERVERSELECTHISTORY_OFFSET))(this);
		}

		::System::String* get_PlayerSwitchGateConnectHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATECONNECTHOST_OFFSET))(this);
		}

		::System::Void SortByReferenceOptimized(::System::Collections::Generic::List_1<::miHoYo::HYG::Network::ServerConfigAddress*>*& F87770A10ADB944F, ::System::Collections::Generic::List_1<::System::String*>* FDA4A3FD43A52209)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Network::ServerConfigAddress*>*&, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SORTBYREFERENCEOPTIMIZED_OFFSET))(this, F87770A10ADB944F, FDA4A3FD43A52209);
		}

		::System::Void SortServerList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SORTSERVERLIST_OFFSET))(this);
		}

		::System::Void set_lastIPAddress(::System::Net::IPAddress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SET_LASTIPADDRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void StartConnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STARTCONNECT_OFFSET))(this);
		}

		::System::Void OnPlayerSwitchGateSceneNotify(::Proto::SelfEnterSceneNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ONPLAYERSWITCHGATESCENENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void StartAllPingDispatchAddress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STARTALLPINGDISPATCHADDRESS_OFFSET))(this);
		}

		::System::Single get_PlayerSwitchGateEnterSceneTimeout()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATEENTERSCENETIMEOUT_OFFSET))(this);
		}

		::System::Boolean get_DeferConnectOnLoginScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_DEFERCONNECTONLOGINSCENE_OFFSET))(this);
		}

		::System::Boolean StartGateResolve(::System::String* E7398FBB4C6DB522, ::miHoYo::HYG::Network::NetManager_GateDnsState* E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Network::NetManager_GateDnsState*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STARTGATERESOLVE_OFFSET))(this, E7398FBB4C6DB522, E4A1E691C4AF0F81);
		}

		::Proto::RegionInfo* get_curRegionInfo()
		{
			return ((::Proto::RegionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_CURREGIONINFO_OFFSET))(this);
		}

		::System::Void SendPacket(::F0DEC767047ED33D* B6CE35BBFE411141, ::System::String* F06806BDC54A2339)
		{
			return ((::System::Void(*)(::PVOID, ::F0DEC767047ED33D*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SENDPACKET_OFFSET))(this, B6CE35BBFE411141, F06806BDC54A2339);
		}

		::System::Void ClearSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CLEARSELECTION_OFFSET))(this);
		}

		::System::Boolean ValidatePlayerSwitchGateContext(::System::String*& B743FBF898CA0C43)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_VALIDATEPLAYERSWITCHGATECONTEXT_OFFSET))(this, B743FBF898CA0C43);
		}

		::System::Boolean get_HasPlayerSwitchGateSceneEntered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_HASPLAYERSWITCHGATESCENEENTERED_OFFSET))(this);
		}

		::System::Void AddPacketCache(::F0DEC767047ED33D* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::F0DEC767047ED33D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ADDPACKETCACHE_OFFSET))(this, B6CE35BBFE411141);
		}

		::miHoYo::HYG::Network::ClientState GetSocketState()
		{
			return ((::miHoYo::HYG::Network::ClientState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETSOCKETSTATE_OFFSET))(this);
		}

		::System::Void HandleRetCode(::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Int32 F88DCDC400C60879, ::System::String* EC7DF9AA8045CE41)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetError, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_HANDLERETCODE_OFFSET))(this, BF2D9C596B514F72, F88DCDC400C60879, EC7DF9AA8045CE41);
		}

		static ::System::Void AddGateAddress(::System::Collections::Generic::List_1<::System::Net::IPAddress*>* FA086A6454E20739, ::System::Collections::Generic::List_1<::System::Net::IPAddress*>* EC9854D2E7B3BACC, ::System::Net::IPAddress* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Net::IPAddress*>*, ::System::Collections::Generic::List_1<::System::Net::IPAddress*>*, ::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ADDGATEADDRESS_OFFSET))(FA086A6454E20739, EC9854D2E7B3BACC, EB1C54802FD3D52D);
		}

		::System::Void HandleError_1(::miHoYo::HYG::Network::NetManager_NetErrorPack* E510F1CA3121ACF1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager_NetErrorPack*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEERROR_1_OFFSET))(this, E510F1CA3121ACF1);
		}

		::System::Void FailPlayerSwitchGate(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_FAILPLAYERSWITCHGATE_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		static ::System::String* GetDispatchAliveUrl(::System::String* EE86AF7DC435288C)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETDISPATCHALIVEURL_OFFSET))(EE86AF7DC435288C);
		}

		::System::Boolean get_IsPlayerSwitchGateWaitingScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISPLAYERSWITCHGATEWAITINGSCENE_OFFSET))(this);
		}

		::System::Boolean TryBeginPlayerSwitchGateConnect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_TRYBEGINPLAYERSWITCHGATECONNECT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* GoBackHomeInternal(::System::Boolean E8B54F4C58C8FAB4, ::System::Single A83BD708BF162288)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GOBACKHOMEINTERNAL_OFFSET))(this, E8B54F4C58C8FAB4, A83BD708BF162288);
		}

		::System::Single CalculateWaitTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CALCULATEWAITTIME_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_INIT_OFFSET))(this);
		}

		::miHoYo::HYG::Network::ClientType get_clientType()
		{
			return ((::miHoYo::HYG::Network::ClientType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_CLIENTTYPE_OFFSET))(this);
		}

		::System::Void StartPreConnect(::miHoYo::HYG::GameConfig* FD170A3BB1D05519, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameConfig*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STARTPRECONNECT_OFFSET))(this, FD170A3BB1D05519, AC076349D84DE1D2);
		}

		static ::System::Boolean TryGetKcpPeerCongestion(::System::UInt32& F90D8A187F757456)
		{
			return ((::System::Boolean(*)(::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_TRYGETKCPPEERCONGESTION_OFFSET))(F90D8A187F757456);
		}

		::System::Void ResetServerStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_RESETSERVERSTOP_OFFSET))(this);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void ShowErrorDialog(::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Action* EE0BF675103C9065)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetError, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SHOWERRORDIALOG_OFFSET))(this, BF2D9C596B514F72, EE0BF675103C9065);
		}

		::System::Void set_curRegionInfo(::Proto::RegionInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SET_CURREGIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isDispatchRttProbeComplete(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SET_ISDISPATCHRTTPROBECOMPLETE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void set_mNetState(::miHoYo::HYG::Network::NetState E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Network::NetState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SET_MNETSTATE_OFFSET))(E195662459BB85EA);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_TICK_OFFSET))(this);
		}

		::System::Void BeginPlayerSwitchGateConnectPhase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BEGINPLAYERSWITCHGATECONNECTPHASE_OFFSET))(this);
		}

		::System::Void BeginPlayerSwitchGateControlledDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BEGINPLAYERSWITCHGATECONTROLLEDDISCONNECT_OFFSET))(this);
		}

		::System::Boolean HandlePlayerSwitchGateDisconnected(::Proto::ENetReason ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ENetReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEPLAYERSWITCHGATEDISCONNECTED_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void InitClient(::miHoYo::HYG::Network::ClientType E63A512588F56BCD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::ClientType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_INITCLIENT_OFFSET))(this, E63A512588F56BCD);
		}

		::System::Void OnLoadingStateChange(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ONLOADINGSTATECHANGE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Net::IPAddress* get_lastIPAddress()
		{
			return ((::System::Net::IPAddress*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_LASTIPADDRESS_OFFSET))(this);
		}

		::System::Void ReLoginEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_RELOGINEND_OFFSET))(this);
		}

		::System::Void CompleteOneDispatchRttProbe()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_COMPLETEONEDISPATCHRTTPROBE_OFFSET))(this);
		}

		::System::Void StartGoBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STARTGOBACKHOME_OFFSET))(this);
		}

		::System::Void set_curStopServerInfo(::Proto::StopServerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopServerInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SET_CURSTOPSERVERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReleaseDispatchRttRequest(::UnityEngine::Networking::UnityWebRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Networking::UnityWebRequest*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_RELEASEDISPATCHRTTREQUEST_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void ResetPlayerSwitchGateRuntime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_RESETPLAYERSWITCHGATERUNTIME_OFFSET))(this);
		}

		::System::Boolean IsSecondDispatchReady(::System::String* F0893D0E0FA2340C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ISSECONDDISPATCHREADY_OFFSET))(this, F0893D0E0FA2340C);
		}

		::UnityEngine::Coroutine* StartCoroutine(::System::Collections::IEnumerator* B7B225F74FE8DED2)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STARTCOROUTINE_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::Boolean TryCloseClient()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_TRYCLOSECLIENT_OFFSET))(this);
		}

		::System::Void TickAssignments()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_TICKASSIGNMENTS_OFFSET))(this);
		}

		::System::Void _HandleSdkMessage_b__100_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__HANDLESDKMESSAGE_B__100_0_OFFSET))(this);
		}

		::System::Boolean FailGateConnect(::System::Boolean BF5A6931772DE230, ::System::String* BB78E6FF30C50DDC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_FAILGATECONNECT_OFFSET))(this, BF5A6931772DE230, BB78E6FF30C50DDC);
		}

		::System::Collections::IEnumerator* ConnectCoroutine(::System::Collections::Generic::List_1<::miHoYo::HYG::Network::NetProcessBase*>* A2505E08CAD4C85E, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Network::NetProcessBase*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CONNECTCOROUTINE_OFFSET))(this, A2505E08CAD4C85E, AC076349D84DE1D2);
		}

		static ::System::Boolean IsGateLoopbackRejected(::System::Net::IPAddress* EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ISGATELOOPBACKREJECTED_OFFSET))(EB1C54802FD3D52D);
		}

		::System::Boolean OnReceivePacketStruct(::BD61BA4E647DFE93 B6CE35BBFE411141)
		{
			return ((::System::Boolean(*)(::PVOID, ::BD61BA4E647DFE93))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ONRECEIVEPACKETSTRUCT_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CLEARONBACKHOME_OFFSET))(this);
		}

		::System::Boolean IsInLogoOrLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ISINLOGOORLOADING_OFFSET))(this);
		}

		::System::Void NetworkTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_NETWORKTICK_OFFSET))(this);
		}

		::System::Void StartPlayerSwitchGate(::Proto::PlayerSwitchGateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STARTPLAYERSWITCHGATE_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void Disconnect(::Proto::ENetReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ENetReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_DISCONNECT_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Boolean get_isSocketConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISSOCKETCONNECTED_OFFSET))(this);
		}

		static ::System::Double GateNowMs()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GATENOWMS_OFFSET))();
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_DESTROY_OFFSET))(this);
		}

		::System::Boolean NetReachability()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_NETREACHABILITY_OFFSET))(this);
		}

		::System::Void OnDisconnectedCallback(::System::UInt32 F3CCF2B7AFABCD6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ONDISCONNECTEDCALLBACK_OFFSET))(this, F3CCF2B7AFABCD6A);
		}

		::miHoYo::HYG::Network::ClientType get_PlayerSwitchGateSocketType()
		{
			return ((::miHoYo::HYG::Network::ClientType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATESOCKETTYPE_OFFSET))(this);
		}

		::System::Void CancelPlayerSwitchGatePendingConnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CANCELPLAYERSWITCHGATEPENDINGCONNECT_OFFSET))(this);
		}

		::System::Void HandleErrorInternal(::miHoYo::HYG::Network::NetManager_NetErrorPack* E510F1CA3121ACF1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager_NetErrorPack*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEERRORINTERNAL_OFFSET))(this, E510F1CA3121ACF1);
		}

		::System::Void SetPingInterval(::System::Int32 A464EDA5FEB20ECB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SETPINGINTERVAL_OFFSET))(this, A464EDA5FEB20ECB);
		}

		::System::Void StopProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STOPPROCESS_OFFSET))(this);
		}

		static ::miHoYo::HYG::Network::NetState get_mNetState()
		{
			return ((::miHoYo::HYG::Network::NetState(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_MNETSTATE_OFFSET))();
		}

		::System::String* GetIP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETIP_OFFSET))(this);
		}

		::System::Void CompletePlayerSwitchGateSuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_COMPLETEPLAYERSWITCHGATESUCCESS_OFFSET))(this);
		}

		::System::Void StopCoroutine(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STOPCOROUTINE_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::String* get_PlayerSwitchGateTicket()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATETICKET_OFFSET))(this);
		}

		::System::Boolean ConnectGateServer(::miHoYo::HYG::Network::ClientType E63A512588F56BCD, ::System::String* FB397C2884867571, ::System::String* FD03C9C8ED11D223, ::System::String* E7398FBB4C6DB522, ::System::Boolean EACF8AA47EC469E9, ::System::UInt32 A8E875D4327C2026, ::System::Int32 F5D9869E83034BF3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Network::ClientType, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CONNECTGATESERVER_OFFSET))(this, E63A512588F56BCD, FB397C2884867571, FD03C9C8ED11D223, E7398FBB4C6DB522, EACF8AA47EC469E9, A8E875D4327C2026, F5D9869E83034BF3);
		}

		::System::Single get_PlayerSwitchGateHandshakeTimeout()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATEHANDSHAKETIMEOUT_OFFSET))(this);
		}

		::System::Boolean ConnectGameServer(::miHoYo::HYG::Network::ClientType E63A512588F56BCD, ::System::String* A7E857C37D346160, ::System::UInt16 A8E875D4327C2026, ::System::Int32 A16FF27562D41D88)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Network::ClientType, ::System::String*, ::System::UInt16, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CONNECTGAMESERVER_OFFSET))(this, E63A512588F56BCD, A7E857C37D346160, A8E875D4327C2026, A16FF27562D41D88);
		}

		::System::Boolean IsConnect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ISCONNECT_OFFSET))(this);
		}

		::System::UInt32 GetClientRTT()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETCLIENTRTT_OFFSET))(this);
		}

		::System::Boolean TryCompletePlayerSwitchGateHandshake(::Proto::PlayerSwitchGateRsp* B211F7802949BF11, ::System::String*& B743FBF898CA0C43)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSwitchGateRsp*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_TRYCOMPLETEPLAYERSWITCHGATEHANDSHAKE_OFFSET))(this, B211F7802949BF11, B743FBF898CA0C43);
		}

		::System::UInt32 GetNextClientSequenceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETNEXTCLIENTSEQUENCEID_OFFSET))(this);
		}

		::System::Void SetClientNull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SETCLIENTNULL_OFFSET))(this);
		}

		::System::Single get_PlayerSwitchGateConnectTimeout()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATECONNECTTIMEOUT_OFFSET))(this);
		}

		::System::Boolean get_UsePacketStruct()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_USEPACKETSTRUCT_OFFSET))(this);
		}

		::System::Void ReLogin(::System::Boolean A03009D04ABD2A75)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_RELOGIN_OFFSET))(this, A03009D04ABD2A75);
		}

		::System::Void SetServerStop(::Proto::StopServerInfo* B3024CD6CFE45067, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopServerInfo*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SETSERVERSTOP_OFFSET))(this, B3024CD6CFE45067, F07B6055D5A1CF3E);
		}

		::System::Boolean OnReceivePacket(::F0DEC767047ED33D* B6CE35BBFE411141)
		{
			return ((::System::Boolean(*)(::PVOID, ::F0DEC767047ED33D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ONRECEIVEPACKET_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void OnGateResolveCompleted(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ONGATERESOLVECOMPLETED_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void CheckConnectFromBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CHECKCONNECTFROMBACK_OFFSET))(this);
		}

		::System::Void RemoveCache(::System::UInt32 A7AB4868802C97DB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_REMOVECACHE_OFFSET))(this, A7AB4868802C97DB);
		}

		::System::Void DisconnectGameServer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_DISCONNECTGAMESERVER_OFFSET))(this);
		}

		::System::Void ShowErrorDialog_1(::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Int32 F88DCDC400C60879, ::miHoYo::HYG::Network::NetManager_NetInfoPack* E59AA94C40B1D562)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetError, ::System::Int32, ::miHoYo::HYG::Network::NetManager_NetInfoPack*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SHOWERRORDIALOG_1_OFFSET))(this, BF2D9C596B514F72, F88DCDC400C60879, E59AA94C40B1D562);
		}

		::System::Collections::IEnumerator* PingRegionAddress(::miHoYo::HYG::Network::ServerConfigAddress* EB1C54802FD3D52D)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::miHoYo::HYG::Network::ServerConfigAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_PINGREGIONADDRESS_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Void PreparePlayerSwitchGateReconnectState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_PREPAREPLAYERSWITCHGATERECONNECTSTATE_OFFSET))(this);
		}

		::System::Boolean TryBeginConnect(::miHoYo::HYG::Network::ClientType E63A512588F56BCD, ::System::String* A7E857C37D346160, ::System::UInt16 A8E875D4327C2026, ::System::Net::IPAddress*& B00CFAF81858D9FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Network::ClientType, ::System::String*, ::System::UInt16, ::System::Net::IPAddress*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_TRYBEGINCONNECT_OFFSET))(this, E63A512588F56BCD, A7E857C37D346160, A8E875D4327C2026, B00CFAF81858D9FC);
		}

		::System::Void HandleError_2(::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Int32 ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetError, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_HANDLEERROR_2_OFFSET))(this, BF2D9C596B514F72, ABF0A19B81CAB3C5);
		}

		static ::System::Void AddGateAddress_1(::System::Collections::Generic::List_1<::System::Net::IPAddress*>* FA086A6454E20739, ::System::Collections::Generic::List_1<::System::Net::IPAddress*>* EC9854D2E7B3BACC, ::System::String* A7E857C37D346160)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Net::IPAddress*>*, ::System::Collections::Generic::List_1<::System::Net::IPAddress*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ADDGATEADDRESS_1_OFFSET))(FA086A6454E20739, EC9854D2E7B3BACC, A7E857C37D346160);
		}

		::System::Void BeginPlayerSwitchGateHandshakePhase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BEGINPLAYERSWITCHGATEHANDSHAKEPHASE_OFFSET))(this);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_LATETICK_OFFSET))(this);
		}

		::System::Collections::IEnumerator* PingAllDispatchAddress(::System::Collections::Generic::List_1<::miHoYo::HYG::Network::ServerConfigAddress*>* FC29993134FCA100)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Network::ServerConfigAddress*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_PINGALLDISPATCHADDRESS_OFFSET))(this, FC29993134FCA100);
		}

		::System::Void RequestSecondDispatchInBackground()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_REQUESTSECONDDISPATCHINBACKGROUND_OFFSET))(this);
		}

		::System::Void StopGateCoroutine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STOPGATECOROUTINE_OFFSET))(this);
		}

		::System::Void OnConnectedCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ONCONNECTEDCALLBACK_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Network::ServerConfigAddress*>* GetAllAddress()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Network::ServerConfigAddress*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETALLADDRESS_OFFSET))(this);
		}

		::System::Boolean _PingAllDispatchAddress_b__71_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER__PINGALLDISPATCHADDRESS_B__71_0_OFFSET))(this);
		}

		::System::Boolean get_isDispatchRttProbeComplete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISDISPATCHRTTPROBECOMPLETE_OFFSET))(this);
		}

		::System::Void SelectServer(::miHoYo::HYG::Network::ServerConfigAddress* B7302B86673E353F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::ServerConfigAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SELECTSERVER_OFFSET))(this, B7302B86673E353F);
		}

		::System::Void CancelGateConnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CANCELGATECONNECT_OFFSET))(this);
		}

		::Proto::StopServerInfo* get_curStopServerInfo()
		{
			return ((::Proto::StopServerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_CURSTOPSERVERINFO_OFFSET))(this);
		}

		::System::Void ShowNetInfoPage(::System::String* F07B6055D5A1CF3E, ::System::String* E1893B79B2C3361E, ::System::Action* F3A5694EA36001B0, ::System::String* B2DF82E04210E082, ::System::Action* F98607DC7DCC7387, ::System::Action* F6A7A72E02D28477)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action*, ::System::String*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SHOWNETINFOPAGE_OFFSET))(this, F07B6055D5A1CF3E, E1893B79B2C3361E, F3A5694EA36001B0, B2DF82E04210E082, F98607DC7DCC7387, F6A7A72E02D28477);
		}

		::System::String* BuildStopServerMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BUILDSTOPSERVERMESSAGE_OFFSET))(this);
		}

		::System::UInt32 GetNextClientMessageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETNEXTCLIENTMESSAGEID_OFFSET))(this);
		}

		::System::Void StopAllPingDispatchAddress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_STOPALLPINGDISPATCHADDRESS_OFFSET))(this);
		}

		::System::Void ClearSecondDispatchData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_CLEARSECONDDISPATCHDATA_OFFSET))(this);
		}

		::System::Void SetClientNull_1(::A194B13FC5822776* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::A194B13FC5822776*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SETCLIENTNULL_1_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Boolean get_IsGateConnectFailed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISGATECONNECTFAILED_OFFSET))(this);
		}

		::System::UInt32 get_PlayerSwitchGateUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATEUID_OFFSET))(this);
		}

		::A194B13FC5822776* GetClient()
		{
			return ((::A194B13FC5822776*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETCLIENT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET))(this);
		}

		::System::Boolean get_IsGateConnectSucceeded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISGATECONNECTSUCCEEDED_OFFSET))(this);
		}

		::System::Void ShowServerStop(::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Int32 ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetError, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SHOWSERVERSTOP_OFFSET))(this, BF2D9C596B514F72, ABF0A19B81CAB3C5);
		}

		::System::UInt16 get_PlayerSwitchGateConnectPort()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_PLAYERSWITCHGATECONNECTPORT_OFFSET))(this);
		}

		::System::Void ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_RELOADRES_OFFSET))(this);
		}

		::System::Void RestartProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_RESTARTPROCESS_OFFSET))(this);
		}

		::System::Void AddAddress(::miHoYo::HYG::Network::ServerConfigAddress* EB1C54802FD3D52D, ::miHoYo::HYG::Network::DispatchServerType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::ServerConfigAddress*, ::miHoYo::HYG::Network::DispatchServerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ADDADDRESS_OFFSET))(this, EB1C54802FD3D52D, F001312809ED3B48);
		}

		::System::Boolean get_HasPlayerSwitchGateSocketBroken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_HASPLAYERSWITCHGATESOCKETBROKEN_OFFSET))(this);
		}

		::System::Boolean get_HasPlayerSwitchGateDisconnectCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_HASPLAYERSWITCHGATEDISCONNECTCOMPLETED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___IFIXBASEPROXY_TICK_OFFSET))(this);
		}

		::miHoYo::HYG::Network::ServerConfigAddress* GetDefaultServerConfig(::System::String* B784CBB317B017C8)
		{
			return ((::miHoYo::HYG::Network::ServerConfigAddress*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GETDEFAULTSERVERCONFIG_OFFSET))(this, B784CBB317B017C8);
		}

		::System::Void set_DeferConnectOnLoginScene(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SET_DEFERCONNECTONLOGINSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* BgSecondDispatchWrapper(::miHoYo::HYG::Network::SecondDispatchProc* E0C97829A0C9863F, ::miHoYo::HYG::Network::ServerConfigAddress* A729875DF9D84702)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::miHoYo::HYG::Network::SecondDispatchProc*, ::miHoYo::HYG::Network::ServerConfigAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_BGSECONDDISPATCHWRAPPER_OFFSET))(this, E0C97829A0C9863F, A729875DF9D84702);
		}

		static ::System::Boolean IsUsableGateAddress(::System::Net::IPAddress* EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_ISUSABLEGATEADDRESS_OFFSET))(EB1C54802FD3D52D);
		}

		::System::Boolean get_IsPlayerSwitchGateInProgress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GET_ISPLAYERSWITCHGATEINPROGRESS_OFFSET))(this);
		}

		static ::System::Boolean TryGetKcpWaitSnd(::System::UInt32& FD85BBF78028C571)
		{
			return ((::System::Boolean(*)(::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_TRYGETKCPWAITSND_OFFSET))(FD85BBF78028C571);
		}

		::System::Collections::IEnumerator* GateConnectCoroutine(::miHoYo::HYG::Network::ClientType E63A512588F56BCD, ::System::Boolean EACF8AA47EC469E9, ::System::String* E7398FBB4C6DB522, ::System::Collections::Generic::List_1<::System::Net::IPAddress*>* FA086A6454E20739, ::System::Collections::Generic::List_1<::System::Net::IPAddress*>* EC9854D2E7B3BACC, ::System::UInt16 A8E875D4327C2026, ::System::Double BED646E5EAB62F80, ::System::Int32 BA5D5CDA73A672EC)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::miHoYo::HYG::Network::ClientType, ::System::Boolean, ::System::String*, ::System::Collections::Generic::List_1<::System::Net::IPAddress*>*, ::System::Collections::Generic::List_1<::System::Net::IPAddress*>*, ::System::UInt16, ::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GATECONNECTCOROUTINE_OFFSET))(this, E63A512588F56BCD, EACF8AA47EC469E9, E7398FBB4C6DB522, FA086A6454E20739, EC9854D2E7B3BACC, A8E875D4327C2026, BED646E5EAB62F80, BA5D5CDA73A672EC);
		}

		::System::Void ShowNetInfoPage_1(::miHoYo::HYG::Network::NetManager_NetInfoPack* E59AA94C40B1D562)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager_NetInfoPack*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_SHOWNETINFOPAGE_1_OFFSET))(this, E59AA94C40B1D562);
		}
	};
}
